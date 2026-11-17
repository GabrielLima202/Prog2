#include <iostream>
using namespace std;

class Registro {

public:

    Registro(string nome) {
        cout << "Criando " << nome << endl;
    }

    ~Registro() {
        cout << "Destruindo objeto" << endl;
    }
};

int main() {

    Registro r1("Objeto 1");

    {
        Registro r2("Objeto 2");
        Registro r3("Objeto 3");
    }

    Registro r4("Objeto 4");

    return 0;
}

//porque ao sairam do escopo deles eles deixam de existir.