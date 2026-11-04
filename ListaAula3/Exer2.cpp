#include <iostream>
using namespace std;

int main() {

    int numero;
    int a = 0;
    int b = 1;
    int proximo;

    cout << "Digite um numero: ";
    cin >> numero;

    for (int i = 0; a <= numero; i++) {
        cout << a << " | ";

        proximo = a + b;
        a = b;
        b = proximo;
    }

    return 0;
}


