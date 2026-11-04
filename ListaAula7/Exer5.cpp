#include <iostream>
#include <string>
using namespace std;

class Produto {

private:

    int codigo;
    string descricao;
    double preco;

public:

    Produto(int cod, string desc, double valor) {
        codigo = cod;
        descricao = desc;
        preco = valor;
    }

    int getCodigo() {

        return codigo;
    }

    string getDescricao() {

        return descricao;
    }

    double getPreco() {

        return preco;
    }

    void setPreco(int novaPreco) {

        if (novaPreco > 0) {

            preco = novaPreco;
            
        }
        else {
            cout << "Preco invalido" << endl;
        }
    }
    
};

int main() {    

    Produto produto1(5555, "Batata Pringles", 12.00);

    //cout << produto1.codigo << endl;
    //cout << produto1.descricao << endl;
    //cout << produto1.preco << endl;

    return 0;
}