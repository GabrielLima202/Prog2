#include <iostream>
#include <string>
using namespace std;

class Retangulo {

private:

    double largura;
    double altura;

public:

    Retangulo(double h, double b){

        largura = b;
        altura = h;
    }


    double getLargura() {

        return largura;
    }

    double getAltura() {
        return altura;
    }

    void setLargura(double novaLargura) {

        if (novaLargura > 0) {

            largura = novaLargura;
            
        }
        else {
            cout << "Numero invalido" << endl;
        }
    }

    void setAltura(double novaAltura) {

        if (novaAltura > 0) {

            altura = novaAltura;
            
        }
        else {
            cout << "Numero invalido" << endl;
        }
    }

    double getArea(){

        return altura*largura;
    }

    double getPerimetro(){

        return 2 * (altura + largura);
    }
};

int main() {    

    Retangulo retangulo1(7, 29);
    Retangulo retangulo2(3, 1);
    Retangulo retangulo3(10, 15);

    cout << "Retangulo 1:" << endl;
    cout << "Area: " << retangulo1.getArea() << endl;
    cout << "Perimetro: " << retangulo1.getPerimetro() << endl;

    cout << "Retangulo 2:" << endl;
    cout << "Area: " << retangulo2.getArea() << endl;
    cout << "Perimetro: " << retangulo2.getPerimetro() << endl;

    cout << "Retangulo 3:" << endl;
    cout << "Area: " << retangulo3.getArea() << endl;
    cout << "Perimetro: " << retangulo3.getPerimetro() << endl;

    return 0;
}