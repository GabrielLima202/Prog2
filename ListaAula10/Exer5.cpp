#include <iostream>
#include <vector>
using namespace std;

class FormaGeometrica {
    
public:

    virtual double calcularArea() = 0;
    virtual double calcularPerimetro() = 0;

    virtual ~FormaGeometrica() = default;
};

class Retangulo : public FormaGeometrica {

private:

    double largura;
    double altura;

public:

    Retangulo(double l, double a) {
        largura = l;
        altura = a;
    }

    double calcularArea() override {
        return largura * altura;
    }

    double calcularPerimetro() override {
        return 2 * (largura + altura);
    }
};

class Circulo : public FormaGeometrica {

private:

    double raio;

public:

    Circulo(double r) {
        raio = r;
    }

    double calcularArea() override {
        return 3.14 * raio * raio;
    }

    double calcularPerimetro() override {
        return 2 * 3.14 * raio;
    }
};

int main() {

    Retangulo r(5, 3);
    Circulo c(2);

    vector<FormaGeometrica*> formas;

    formas.push_back(&r);
    formas.push_back(&c);

    for (FormaGeometrica* f : formas) {
        cout << "Area: " << f->calcularArea() << endl;
        cout << "Perimetro: "
             << f->calcularPerimetro() << endl;
        cout << endl;
    }

    return 0;
}

//nao e possivel instanciar uma classe abstrata porque ela é incompleta e serve apenas como modelo para outras classe.