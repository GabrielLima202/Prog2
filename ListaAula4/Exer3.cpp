#include <iostream>
using namespace std;

double inline dolar(double valorDolar, double cotacaoDolar){

    return valorDolar * cotacaoDolar;
}

int main(){

    double valorDolar = 0;
    double cotacaoDolar = 0;

    cout << "Digite um valor em dolar: " << endl;
    cin >> valorDolar;
    cout << "Digite a cotacao do dolar em reais: " << endl;
    cin >> cotacaoDolar;

    cout << "Valor em reais: " << dolar(valorDolar, cotacaoDolar) << endl;
    


    return 0;
}