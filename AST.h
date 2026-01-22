#ifndef AST_H
#define AST_H

#include <iostream>
#include <string>
#include <vector>
#include <cmath>
#include "SymbolTable.h"

using namespace std;

// Wrapper pentru rezultate
struct EvalResult {
    string type; // "int", "float", "bool", "string", "void"
    
    int iVal = 0;
    float fVal = 0.0;
    bool bVal = false;
    string sVal = "";

    EvalResult() : type("void") {}
    EvalResult(int v) : type("int"), iVal(v) {}
    EvalResult(float v) : type("float"), fVal(v) {}
    EvalResult(bool v) : type("bool"), bVal(v) {}
    EvalResult(string v) : type("string"), sVal(v) {}

    string toString() const {
        if (type == "int") return to_string(iVal);
        if (type == "float") return to_string(fVal);
        if (type == "bool") return bVal ? "true" : "false";
        if (type == "string") return sVal;
        return "";
    }
};

enum NodeType {
    NODE_OP, NODE_INT, NODE_FLOAT, NODE_BOOL, NODE_STRING, 
    NODE_ID, NODE_ASSIGN, NODE_PRINT, NODE_OTHER
};

class ASTNode {
public:
    NodeType nodeType;
    string op;       // Operator sau Nume Variabila
    string dataType; // Tipul de date
    EvalResult val;  // Valoare constanta
    ASTNode *left = nullptr;
    ASTNode *right = nullptr;

    // 1. Constructor BINAR (Ex: a + b)
    // Semnatura: (string, ASTNode*, ASTNode*, NodeType)
    ASTNode(string oper, ASTNode* l, ASTNode* r, NodeType type = NODE_OP) 
        : op(oper), left(l), right(r), nodeType(type) {}

    // 2. Constructor UNAR (Ex: Print(x))
    // Semnatura: (string, ASTNode*, NodeType)
    ASTNode(string oper, ASTNode* l, NodeType type) 
        : op(oper), left(l), right(nullptr), nodeType(type) {}

    // 3. Constructori CONSTANTE (int, float, bool)
    ASTNode(int v) : nodeType(NODE_INT), dataType("int") { val = EvalResult(v); }
    ASTNode(float v) : nodeType(NODE_FLOAT), dataType("float") { val = EvalResult(v); }
    ASTNode(bool v) : nodeType(NODE_BOOL), dataType("bool") { val = EvalResult(v); }
    
    // 4. Constructor STRING LITERALS (Ex: "hello")
    // Semnatura: (string) -> UNIC PENTRU VALORI STRING
    ASTNode(string v) : nodeType(NODE_STRING), dataType("string") { val = EvalResult(v); }
    
    // 5. Constructor ID / OTHER 
    // Semnatura: (NodeType, string, string) -> PRIMUL PARAMETRU E ENUM, DECI NU SE CONFUNDA CU STRING
    ASTNode(NodeType t, string text, string dType = "") : nodeType(t) {
        if (t == NODE_ID) {
            op = text;        // Nume variabila
            dataType = dType; // Tip variabila
        } else {
            dataType = text;  // Tip returnat (ex: "int")
        }
    }

    virtual ~ASTNode() {
        if (left) delete left;
        if (right) delete right;
    }

    EvalResult eval(SymbolTable* symTable) {
        if (nodeType == NODE_INT || nodeType == NODE_FLOAT || 
            nodeType == NODE_BOOL || nodeType == NODE_STRING) return val;

        if (nodeType == NODE_ID) {
            Symbol* s = symTable->lookup(op);
            if (!s) { cerr << "Runtime Error: Var " << op << " nedeclarata." << endl; exit(1); }
            string raw = s->value;
            if (raw.empty()) {
                 if (s->type == "int") return EvalResult(0);
                 if (s->type == "float") return EvalResult(0.0f);
                 if (s->type == "bool") return EvalResult(false);
                 return EvalResult(string(""));
            }
            if (s->type == "int") return EvalResult(stoi(raw));
            if (s->type == "float") return EvalResult(stof(raw));
            if (s->type == "bool") return EvalResult(raw == "true");
            return EvalResult(raw);
        }

        if (nodeType == NODE_OTHER) {
             if (dataType == "int") return EvalResult(0);
             if (dataType == "float") return EvalResult(0.0f);
             if (dataType == "bool") return EvalResult(false);
             return EvalResult(string(""));
        }

        if (nodeType == NODE_ASSIGN) {
            EvalResult res = right->eval(symTable);
            symTable->setValue(op, res.toString());
            return res;
        }

        if (nodeType == NODE_PRINT) {
            EvalResult res = left->eval(symTable);
            cout << res.toString() << endl;
            return res;
        }

        EvalResult l = left ? left->eval(symTable) : EvalResult();
        EvalResult r = right ? right->eval(symTable) : EvalResult();

        if (op == "+") {
            if (l.type == "float" || r.type == "float") 
                return EvalResult((l.type=="float"?l.fVal:l.iVal) + (r.type=="float"?r.fVal:r.iVal));
            if (l.type == "int") return EvalResult(l.iVal + r.iVal);
            if (l.type == "string") return EvalResult(l.sVal + r.sVal);
        }
        if (op == "-") {
            if (l.type == "float" || r.type == "float") 
                return EvalResult((l.type=="float"?l.fVal:l.iVal) - (r.type=="float"?r.fVal:r.iVal));
            return EvalResult(l.iVal - r.iVal);
        }
        if (op == "*") {
             if (l.type == "float" || r.type == "float") 
                return EvalResult((l.type=="float"?l.fVal:l.iVal) * (r.type=="float"?r.fVal:r.iVal));
            return EvalResult(l.iVal * r.iVal);
        }
        if (op == "/") {
             float num = (l.type=="float"?l.fVal:l.iVal);
             float den = (r.type=="float"?r.fVal:r.iVal);
             if (den == 0) { cerr << "Div by zero!" << endl; exit(1); }
             if (l.type == "float" || r.type == "float") return EvalResult(num / den);
             return EvalResult((int)(num / den));
        }

        if (op == "<") return EvalResult((l.type=="float"?l.fVal:l.iVal) < (r.type=="float"?r.fVal:r.iVal));
        if (op == ">") return EvalResult((l.type=="float"?l.fVal:l.iVal) > (r.type=="float"?r.fVal:r.iVal));
        if (op == "<=") return EvalResult((l.type=="float"?l.fVal:l.iVal) <= (r.type=="float"?r.fVal:r.iVal));
        if (op == ">=") return EvalResult((l.type=="float"?l.fVal:l.iVal) >= (r.type=="float"?r.fVal:r.iVal));
        if (op == "==") {
            if (l.type == "int") return EvalResult(l.iVal == r.iVal);
            if (l.type == "bool") return EvalResult(l.bVal == r.bVal);
        }
        if (op == "&&") return EvalResult(l.bVal && r.bVal);
        if (op == "||") return EvalResult(l.bVal || r.bVal);

        return EvalResult();
    }
};

#endif