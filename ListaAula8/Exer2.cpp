#include <iostream>
using namespace std;

class Retangulo {

private:

    double largura;
    double altura;

public:

Retangulo() {

        largura = 1;
        altura = 1;
    }

    Retangulo(double l, double a) {

        largura = l;
        altura = a;
    }

    Retangulo(double lado) {

        largura = lado;
        altura = lado;
    }

    double calcularArea() {

        return largura * altura;
    }

    double calcularPerimetro() {
        
        return 2 * (largura + altura);
    }
};

int main() {

    Retangulo r1;
    Retangulo r2(5, 3);
    Retangulo r3(4);

    cout << "Retangulo padrao: "
         << r1.calcularArea() << endl;

    cout << "Retangulo parametrizado: "
         << r2.calcularArea() << endl;

    cout << "Quadrado: "
         << r3.calcularArea() << endl;

    cout << "Perimetro do quadrado: "
         << r3.calcularPerimetro() << endl;

    return 0;
}