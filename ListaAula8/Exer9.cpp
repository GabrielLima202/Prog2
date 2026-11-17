#include <iostream>
using namespace std;

class Vetor3D {

private:

    double x, y, z;

public:

    Vetor3D(double a, double b, double c) {

        x = a;
        y = b;
        z = c;
    }

    Vetor3D operator+(const Vetor3D& outro) {

        return Vetor3D(
            x + outro.x,
            y + outro.y,
            z + outro.z
        );
    }

    double operator*(const Vetor3D& outro) {

        return (x * outro.x) +
               (y * outro.y) +
               (z * outro.z);
    }

    void exibir() {

        cout << "(" << x << ", "
             << y << ", " << z << ")" << endl;
    }
};

int main() {

    Vetor3D v1(1, 2, 3);
    Vetor3D v2(4, 5, 6);

    Vetor3D soma = v1 + v2;

    double produto = v1 * v2;

    cout << "Soma dos vetores: ";
    soma.exibir();

    cout << "Produto escalar: "
         << produto << endl;

    return 0;
}


/*


A soma (1+4, 2+5, 3+6) = (5,7,9), o produto (1*4 + 2*5 + 3*6) = 32

A sobrecarga permite usar os operadores matematicos.


*/