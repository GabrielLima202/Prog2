#include <iostream>
using namespace std;

int main() {

int idade = 0;

cout << "Digite sua idade: " << endl;
cin >> idade ;

    if (idade <= 1){
        cout << "Bebe" << endl;
    }
        else if (idade > 1 && idade <= 10){
            cout << "Crianca " << endl;
        }
           else if (idade >= 11 && idade <= 17){
                cout << "Adolescente" << endl;
           } 
                else if (idade >= 18 && idade <= 64) {
                        cout << "Adulto" << endl;
            }
                        else if (idade >= 65 && idade <= 100){
                                cout << "Idoso" << endl;
                        } 
                                else{
                                    cout << "Erro tente novamente" << endl;
                                }


    return 0;
}