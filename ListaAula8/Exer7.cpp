#include <iostream>
using namespace std;

struct Retangulo {

    double largura;
    double altura;
};

struct Triangulo {

    double base;
    double altura;
};

double calcularArea(double lado) {
    return lado * lado;
}

double calcularArea(Retangulo r) {
    return r.largura * r.altura;
}

double calcularArea(Triangulo t) {
    return (t.base * t.altura) / 2;
}

int main() {

    Retangulo r = {5, 3};
    Triangulo t = {6, 4};

    cout << "Quadrado: "
         << calcularArea(4) << endl;

    cout << "Retangulo: "
         << calcularArea(r) << endl;

    cout << "Triangulo: "
         << calcularArea(t) << endl;

    return 0;
}


/*

O compilador diferencia as funções pela quantidade, pelos tipos e pela ordem dos parâmetros.

O tipo de retorno sozinho não caracteriza uma sobrecarga. 
Portanto, duas funções com os mesmos parâmetros não podem ser diferenciadas apenas pelo retorno.



*/