#include <iostream>
using namespace std;

class Dispositivo {

public:

    int identificador;

    Dispositivo(int id) {
        identificador = id;
    }

    void exibirIdentificador() {
        cout << "Identificador: "
             << identificador << endl;
    }
};

class Impressora : virtual public Dispositivo {

public:

    Impressora() : Dispositivo(0) {
    }
};

class Scanner : virtual public Dispositivo {

public:

    Scanner() : Dispositivo(0) {
    }
};

class Multifuncional : public Impressora, public Scanner {

public:

    Multifuncional(int id)
        : Dispositivo(id), Impressora(), Scanner() {
    }
};

int main() {

    Multifuncional m(100);

    m.exibirIdentificador();

    cout << "Acesso direto: "
         << m.identificador << endl;

    return 0;
}

//O problema do diamente envolve uma falha logica que faz com que um objeto tenha multipla heranca.