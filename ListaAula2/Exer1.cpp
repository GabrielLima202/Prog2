#include <iostream>
using namespace std;

int main() {

    char a = 'A' ;
    int b = 5 ;
    float c = 3.14f ; 
    double d = 3.14159 ;
    bool e = true ;
    short f = 10 ;
    long g = 1000 ;
    unsigned int h = 4294967295 ;


        cout << "Variavel do tipo char: "  << a << ", Tamanho: " << sizeof(a) << " bytes" << endl;
        cout << "Variavel do tipo int: "   << b << ", Tamanho: " << sizeof(b) << " bytes" << endl;
        cout << "Variavel do tipo float: " << c << ", Tamanho: " << sizeof(c) << " bytes" << endl;
        cout << "Variavel do tipo double: "<< d << ", Tamanho: " << sizeof(d) << " bytes" << endl;
        cout << "Variavel do tipo bool: "  << e << ", Tamanho: " << sizeof(e) << " bytes" << endl;
        cout << "Variavel do tipo short: " << f << ", Tamanho: " << sizeof(f) << " bytes" << endl;
        cout << "Variavel do tipo long: "  << g << ", Tamanho: " << sizeof(g) << " bytes" << endl;
        cout << "Variavel do tipo unsigned int: " << h << ", Tamanho: " << sizeof(h) << " bytes" << endl;


    return 0;
}