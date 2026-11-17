#include <iostream>
#include <string>
using namespace std;

class Produto {

private:

    const int codigo;
    string nome;
    double preco;

public:

    Produto(int c, string n, double p)
        : codigo(c), nome(n), preco(p) {
    }

    void exibir() {

        cout << "Codigo: " << codigo << endl;
        cout << "Nome: " << nome << endl;
        cout << "Preco: " << preco << endl;
    }
};

int main() {

    Produto p1(55555, "Teclado", 150.0);

    p1.exibir();

    return 0;
}


// a lista e necessaria para que nao possa tentar adicionar atributos ao const depois.