#include <iostream>
using namespace std;

double divisao (double a, double b) {

    if (b == 0) {
        throw "Erro";
    }

    return a / b;
}

int main() {

    double a, b;

    cout << "digite o valor de a: " << endl;
    cin >> a;
    
    cout << "Digite o valor de b: " << endl;
    cin >> b;

    try{
        cout << divisao(a, b) << endl;
        
    }

    catch (const char* erro) {

        cout << erro << endl;

    }



    return 0;
}
