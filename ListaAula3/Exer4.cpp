#include <iostream>
using namespace std;

int main() {

    double salario = 0;

    cout << "Digite seu salario: ";
    cin >> salario;


        if(salario < 0){
            cout << "Salario invalido" << endl;
        }
            else if(salario < 3000.00){
                cout << "Com reajuste: " << salario * 0.50 + salario << endl;
            } 
                else if(salario >= 3000.00 && salario <= 10000.00) {
                    cout << "Com reajuste: " << salario * 0.20  + salario << endl;
                }
                    else  {
                        cout << "Com reajuste: " << salario * 0.15 + salario << endl;
                    }                 
                    
    return 0;
}
