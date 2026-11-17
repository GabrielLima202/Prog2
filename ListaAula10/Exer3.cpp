#include <iostream>
#include <string>
using namespace std;

class Funcionario {

public:

    string nome;

protected:

    double salario;

private:

    string documento;

public:

    Funcionario() {
        nome = "Carlos";
        salario = 3000;
        documento = "123456";
    }
};

class Gerente : public Funcionario {

public:

    void exibir() {
        cout << "Nome: " << nome << endl;
        cout << "Salario: " << salario << endl;

    }
};

int main() {

    Gerente g;

    g.exibir();

    cout << "Nome externo: " << g.nome << endl;


    return 0;
}

// a diferenca entre os membros se pela visibilidade por outras classes.