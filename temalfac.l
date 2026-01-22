%{
#include "temalfac.tab.h"
#include "SymbolTable.h"
#include <iostream>
#include <cstring>
#include <map>
#include <string>

using namespace std;

/* Importam harta claselor din parser pentru a sti daca un ID este clasa */
extern map<string, SymbolTable*> classMap;
%}

%option noyywrap
%option yylineno

%%

"class"     { return CLASS; }
"int"       { return INT; }
"float"     { return FLOAT; }
"string"    { return STRING; }
"bool"      { return BOOL; }
"void"      { return VOID; }

"if"        { return IF; }
"else"      { return ELSE; }
"while"     { return WHILE; }
"main"      { return MAIN; }
"Print"     { return PRINT; }
"new"       { return NEW; }
"return"    { return RETURN; }
"true"      { return BOOLVAL; }
"false"     { return BOOLVAL; }

[0-9]+\.[0-9]+  { return FLOATVAL; }
[0-9]+          { return INTVAL; }

\"[^\"]*\"      { 
    yylval.str = strdup(yytext); 
    return STRINGVAL; 
}

"=="    { return EQ; }
"<"     { return LT; }
">"     { return GT; }
"<="    { return LE; }
">="    { return GE; }
"!="    { return NE; }
"&&"    { return AND; }
"||"    { return OR; }

"+"     { return PLUS; }
"-"     { return MINUS; }
"*"     { return MUL; }
"/"     { return DIV; }

"="     { return ASSIGN; }
"."     { return DOT; }

"("     { return '('; }
")"     { return ')'; }
"{"     { return '{'; }
"}"     { return '}'; }
";"     { return ';'; }
","     { return ','; }

[a-zA-Z_][a-zA-Z0-9_]* { 
    /* Verificam daca e nume de clasa pentru a evita conflictele in Parser */
    if (classMap.find(yytext) != classMap.end()) {
        yylval.str = strdup(yytext);
        return CLASS_NAME; 
    }
    yylval.str = strdup(yytext); 
    return ID; 
}

"//".* { /* Ignora comentarii pe o linie */ }
"/*"([^*]|\*+[^*/])*\*+"/"      { /* Ignora comentarii multi-line */ }

[ \t\n]+ ;
. { std::cout << "Eroare lexicala la linia " << yylineno << ": " << yytext << std::endl; }

%%