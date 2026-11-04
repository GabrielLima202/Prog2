#include <iostream>
using namespace std;


struct dt{

    int ano;
    int mes;
    int dia;
};

int main() {

    dt data;

    cout << "Digite um dia: " << endl;
    cin >> data.dia;
    cout << "Digite um mes: " << endl;
    cin >> data.mes;
    cout << "Digite um ano: " << endl;
    cin >> data.ano;

    cout << "Sua data: " << data.dia << "/" << data.mes << "/" << data.ano << endl; 


    return 0;
}