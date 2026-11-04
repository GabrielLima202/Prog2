#include <iostream>
using namespace std;

class Pessoa {
private:
    string nome;
    int idade;

public:

    string getNome() {
        return nome;
    }

    int getIdade() {
        return idade;
    }

    void setNome(string n) {
        nome = n;
    }

    void setIdade(int i) {
        if (i >= 0) {
            idade = i;
        } else {
            cout << "Idade invalida!" << endl;
        }
    }
};

int main() {
    Pessoa p;

    p.setNome("Joao");
    p.setIdade(20);

    cout << p.getNome() << endl;
    cout << p.getIdade() << endl;

    p.setIdade(-10); 

    return 0;
}


//Explique como essa mudança ajuda a preservar a integridade dos dados? Essa mudança preserva a integridade dos dados  impedindo alterações diretas e permitir que os valores sejam modificados somente por métodos que realizam validações, evitando informações inválidas.

