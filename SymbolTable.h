#ifndef SYMBOLTABLE_H
#define SYMBOLTABLE_H

#include <iostream>
#include <map>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

struct Symbol {
    string name;
    string type;          
    string kind;          
    int lineNo;
    string value;         
    vector<string> paramTypes; 
};

class SymbolTable {
private:
    string scopeName;
    string scopeType;            
    SymbolTable* parent;         
    map<string, Symbol> symbols; 
    vector<SymbolTable*> children; 

public:
    SymbolTable(string name, string type, SymbolTable* parentPtr) 
        : scopeName(name), scopeType(type), parent(parentPtr) {}

    bool isDefinedInCurrent(string name) {
        return symbols.find(name) != symbols.end();
    }

    void addSymbol(string name, string type, string kind, int line, string val = "") {
        Symbol s;
        s.name = name;
        s.type = type;
        s.kind = kind;
        s.lineNo = line;
        s.value = val;
        symbols[name] = s;
    }

    // --- PENTRU AST ---
    void setValue(string name, string val) {
        if (symbols.count(name)) {
            symbols[name].value = val;
        } else if (parent) {
            parent->setValue(name, val);
        }
    }

    void setFunctionParams(string name, vector<string> params) {
        if (symbols.count(name)) symbols[name].paramTypes = params;
    }

    Symbol* lookup(string name) {
        if (symbols.count(name)) return &symbols[name];
        if (parent) return parent->lookup(name);
        return nullptr;
    }
    
    Symbol* lookupMember(string name) {
        if (symbols.count(name)) return &symbols[name];
        return nullptr;
    }

    SymbolTable* getParent() { return parent; }
    void addChild(SymbolTable* child) { children.push_back(child); }
    string getName() { return scopeName; }

    void print(ofstream& out) {
        out << "Scope: " << scopeName << " (" << scopeType << ")" << endl;
        if (parent) out << "Parent Scope: " << parent->getName() << endl;
        else out << "Parent Scope: NULL" << endl;

        out << "Symbols:" << endl;
        for (auto const& [key, val] : symbols) {
            out << "    Name: " << val.name 
                << " | Kind: " << val.kind 
                << " | Type: " << val.type 
                << " | Line: " << val.lineNo;
            if (!val.value.empty()) out << " | Value: " << val.value;
            if (val.kind == "FUNCTION" && !val.paramTypes.empty()) {
                out << " | Params: (";
                for (size_t i = 0; i < val.paramTypes.size(); ++i) 
                    out << val.paramTypes[i] << (i < val.paramTypes.size()-1?", ":"");
                out << ")";
            }
            out << endl;
        }
        out << endl;
        for (SymbolTable* child : children) child->print(out);
    }
};

#endif