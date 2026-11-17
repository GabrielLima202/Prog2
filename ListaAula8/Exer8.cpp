#include <iostream>
using namespace std;

class Contador {

private:

    int valor;

public:

    Contador(int v) {
        valor = v;
    }

    Contador& operator++() {
        ++valor;
        return *this;
    }

    Contador operator++(int) {
        Contador temporario = *this;
        valor++;
        return temporario;
    }

    void exibir() {
        cout << valor << endl;
    }
};

int main() {

    Contador c(5);

    cout << "Valor inicial: ";
    c.exibir();

    cout << "\nPre-incremento:" << endl;

    Contador a = ++c;

    cout << "Resultado: ";
    a.exibir();

    cout << "Contador: ";
    c.exibir();

    cout << "\nPos-incremento:" << endl;

    Contador b = c++;

    cout << "Resultado: ";
    b.exibir();

    cout << "Contador: ";
    c.exibir();

    return 0;
}


//um incrementa primeiro e o outro incrementa depois.