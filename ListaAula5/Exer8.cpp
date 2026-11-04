#include <iostream>
using namespace std;

int multiplicar(int a, int b) {return a * b;}

int somar(int a, int b ){return a + b;};

int main() {

    int (*operacao)(int, int);


    operacao = somar;
    cout << operacao(4, 2) << endl;

    operacao = multiplicar;
    cout << operacao(1, 3) << endl; 


    return 0;
} 
