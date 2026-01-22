%{
#include <iostream>
#include <cstring>
#include <fstream>
#include <vector>
#include <string>
#include "SymbolTable.h"
#include "AST.h"

using namespace std;

extern int yylex();
extern int yyparse();
extern int yylineno;
void yyerror(const char* s);

SymbolTable* globalTable = nullptr;
SymbolTable* currentTable = nullptr;
map<string, SymbolTable*> classMap;

void semanticError(string msg) {
    cout << "Eroare Semantica la linia " << yylineno << ": " << msg << endl;
    exit(1);
}
%}

%code requires {
    #include <vector>
    #include <string>
    #include "AST.h"
}

%define parse.error verbose

%union {
    char* str;
    std::vector<char*>* strVec;
    std::vector<std::string>* stringVec; 
    ASTNode* node;
    std::vector<ASTNode*>* nodeList;
}

%token CLASS INT FLOAT STRING BOOL VOID
%token IF ELSE WHILE MAIN PRINT NEW RETURN
%token ASSIGN PLUS MINUS MUL DIV
%token LT GT LE GE EQ NE
%token AND OR DOT

%token <str> ID STRINGVAL CLASS_NAME
%token <str> INTVAL FLOATVAL BOOLVAL

%type <str> type
%type <node> expr stmt assign_stmt print_stmt call_stmt if_stmt while_stmt return_stmt
%type <nodeList> stmt_list
%type <strVec> param_list 
%type <stringVec> arg_list

%left OR
%left AND
%left EQ NE
%left LT GT LE GE
%left PLUS MINUS
%left MUL DIV
%precedence DOT
%nonassoc LOWER_THAN_ELSE
%nonassoc ELSE

%start program

%%

program:
    {
        globalTable = new SymbolTable("Global", "Global", nullptr);
        currentTable = globalTable;
    }
    global_list main_block
    {
        ofstream out("tables.txt");
        globalTable->print(out);
        out.close();
        /* AICI AM PUS INAPOI MESAJUL PE CARE IL VREI */
        cout << "[INFO] Analiza si Executia terminate." << endl;
    }
    ;

global_list: global_list global_elem | %empty ;
global_elem: class_decl | func_decl ;

type:
      INT     { $$ = strdup("int"); }
    | FLOAT   { $$ = strdup("float"); }
    | STRING  { $$ = strdup("string"); }
    | BOOL    { $$ = strdup("bool"); }
    | VOID    { $$ = strdup("void"); }
    | CLASS_NAME { $$ = $1; } 
    ;

decl_list: decl_list decl | %empty ;

decl:
      type ID ';'
      {
          if (currentTable->isDefinedInCurrent($2)) semanticError("Variabila redeclarata.");
          currentTable->addSymbol($2, $1, "VARIABLE", yylineno);
      }
    ;

class_decl:
    CLASS ID
    {
        currentTable->addSymbol($2, "class", "CLASS", yylineno);
        SymbolTable* child = new SymbolTable(string("Class ") + $2, "Class", currentTable);
        currentTable->addChild(child);
        classMap[$2] = child;
        currentTable = child;
    }
    '{' class_body '}'
    {
        currentTable = currentTable->getParent();
    }
    ;

class_body: class_body class_member | %empty ;

class_member:
      type ID ';' { currentTable->addSymbol($2, $1, "VARIABLE", yylineno); }
    | type ID '('
      {
          currentTable->addSymbol($2, "function", "FUNCTION", yylineno);
          SymbolTable* child = new SymbolTable(string("Method ") + $2, "Function", currentTable);
          currentTable->addChild(child);
          currentTable = child;
      }
      param_list ')' '{'
      {
          vector<string> pTypes;
          if ($5) for(char* t : *$5) pTypes.push_back(string(t));
          currentTable->getParent()->setFunctionParams($2, pTypes);
      }
      decl_list stmt_list '}' 
      {
          currentTable = currentTable->getParent();
      }
    ;

func_decl:
    type ID '('
    {
        currentTable->addSymbol($2, "function", "FUNCTION", yylineno);
        SymbolTable* child = new SymbolTable(string("Function ") + $2, "Function", currentTable);
        currentTable->addChild(child);
        currentTable = child;
    }
    param_list ')' '{'
    {
        vector<string> pTypes;
        if ($5) for(char* t : *$5) pTypes.push_back(string(t));
        currentTable->getParent()->setFunctionParams($2, pTypes);
    }
    decl_list stmt_list '}' 
    {
        currentTable = currentTable->getParent();
    }
    ;

param_list:
      param_list ',' type ID
      {
          currentTable->addSymbol($4, $3, "VARIABLE", yylineno);
          $$ = $1; $$->push_back($3);
      }
    | type ID
      {
          currentTable->addSymbol($2, $1, "VARIABLE", yylineno);
          $$ = new vector<char*>(); $$->push_back($1);
      }
    | %empty { $$ = new vector<char*>(); }
    ;

/* --- MAIN BLOCK EXECUTION --- */
main_block:
    MAIN '{'
    {
        SymbolTable* child = new SymbolTable("MAIN", "Function", currentTable);
        currentTable->addChild(child);
        currentTable = child;
    }
    stmt_list '}' 
    {
        /* Executam codul fara bannerele OUTPUT PROGRAM */
        if ($4) {
            for (ASTNode* node : *$4) {
                if (node) node->eval(currentTable);
            }
        }
        
        currentTable = currentTable->getParent();
    }
    ;

stmt_list:
      stmt_list stmt
      {
          $$ = $1;
          if ($2) $$->push_back($2); 
      }
    | %empty { $$ = new vector<ASTNode*>(); }
    ;

stmt:
      if_stmt     { $$ = nullptr; }
    | while_stmt  { $$ = nullptr; }
    | print_stmt  { $$ = $1; }
    | return_stmt { $$ = nullptr; }
    | assign_stmt { $$ = $1; }
    | call_stmt   { $$ = nullptr; }
    | '{' stmt_list '}' { $$ = nullptr; }
    ;

if_stmt:
      IF '(' expr ')' '{' stmt_list '}' %prec LOWER_THAN_ELSE { $$ = nullptr; }
    | IF '(' expr ')' '{' stmt_list '}' ELSE '{' stmt_list '}' { $$ = nullptr; }
    ;

while_stmt: WHILE '(' expr ')' '{' stmt_list '}' { $$ = nullptr; } ;

print_stmt:
    PRINT '(' expr ')' ';'
    {
        $$ = new ASTNode("Print", $3, NODE_PRINT);
    }
    ;

return_stmt: RETURN ';' { $$=nullptr; } | RETURN expr ';' { $$=nullptr; } ;

assign_stmt:
    ID ASSIGN expr ';'
    {
        Symbol* s = currentTable->lookup($1);
        if (!s) semanticError("Var " + string($1) + " nedefinita.");
        if (s->type != $3->dataType && s->type != "float" && $3->dataType != "int") {
            if (s->type != $3->dataType)
               semanticError("Tip incompatibil la asignare.");
        }
        $$ = new ASTNode(NODE_ASSIGN, string($1));
        $$->right = $3; 
    }
    | expr DOT ID ASSIGN expr ';' { $$ = nullptr; }
    ;

call_stmt:
      ID '(' arg_list ')' ';' { $$ = nullptr; }
    | expr DOT ID '(' arg_list ')' ';' { $$ = nullptr; }
    ;

arg_list:
      arg_list ',' expr { $$ = $1; $$->push_back(string("arg")); } 
    | expr { $$ = new vector<string>(); $$->push_back(string("arg")); }
    | %empty { $$ = new vector<string>(); }
    ;

/* --- EXPRESII (CONSTRUCTIE AST) --- */
expr:
      expr PLUS expr   
      { 
          if($1->dataType != $3->dataType) semanticError("Type mismatch (+)");
          $$ = new ASTNode("+", $1, $3); 
          $$->dataType = $1->dataType;
      }
    | expr MINUS expr  
      { 
          if($1->dataType != $3->dataType) semanticError("Type mismatch (-)");
          $$ = new ASTNode("-", $1, $3); 
          $$->dataType = $1->dataType;
      }
    | expr MUL expr    
      { 
          if($1->dataType != $3->dataType) semanticError("Type mismatch (*)");
          $$ = new ASTNode("*", $1, $3); 
          $$->dataType = $1->dataType;
      }
    | expr DIV expr    
      { 
          if($1->dataType != $3->dataType) semanticError("Type mismatch (/)");
          $$ = new ASTNode("/", $1, $3); 
          $$->dataType = $1->dataType;
      }
    
    | expr LT expr     
      { 
          if($1->dataType != "int" && $1->dataType != "float") semanticError("< cere numere");
          $$ = new ASTNode("<", $1, $3); 
          $$->dataType = "bool";
      }
    | expr LE expr { $$ = new ASTNode("<=", $1, $3); $$->dataType = "bool"; }
    | expr GT expr { $$ = new ASTNode(">", $1, $3); $$->dataType = "bool"; }
    | expr GE expr { $$ = new ASTNode(">=", $1, $3); $$->dataType = "bool"; }
    | expr EQ expr { $$ = new ASTNode("==", $1, $3); $$->dataType = "bool"; }
    | expr NE expr { $$ = new ASTNode("!=", $1, $3); $$->dataType = "bool"; }
    
    | expr AND expr { $$ = new ASTNode("&&", $1, $3); $$->dataType = "bool"; }
    | expr OR expr  { $$ = new ASTNode("||", $1, $3); $$->dataType = "bool"; }
    
    | '(' expr ')'     { $$ = $2; }
    
    | NEW CLASS_NAME '(' ')' { $$ = new ASTNode(NODE_OTHER, $2); }
    | expr DOT ID      { $$ = new ASTNode(NODE_OTHER, "unknown"); } 
    | expr DOT ID '(' arg_list ')' { $$ = new ASTNode(NODE_OTHER, "unknown"); }
    | ID '(' arg_list ')' 
      { 
         Symbol* s = currentTable->lookup($1);
         string t = s ? s->type : "void";
         $$ = new ASTNode(NODE_OTHER, t); 
      }

    | INTVAL           { $$ = new ASTNode(atoi($1)); }
    | FLOATVAL         { $$ = new ASTNode((float)atof($1)); }
    | STRINGVAL        { string s($1); $$ = new ASTNode(s.substr(1, s.length()-2)); }
    | BOOLVAL          { $$ = new ASTNode(strcmp($1, "true")==0); }
    | ID               
      { 
          Symbol* s = currentTable->lookup($1);
          if(!s) semanticError("ID nedefinit: " + string($1));
          $$ = new ASTNode(NODE_ID, $1, s->type); 
      }
    ;

%%

void yyerror(const char* s) {
    cerr << "Eroare sintactica la linia " << yylineno << ": " << s << endl;
}