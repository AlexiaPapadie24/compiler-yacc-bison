#include <iostream>

extern int yyparse();

int main() {
    int result = yyparse();

    if (result == 0) {
        std::cout << "ANALIZA SINTACTICA REUSITA" << std::endl;
    } else {
        std::cout << "Analiza esuata." << std::endl;
    }

    return 0;
}