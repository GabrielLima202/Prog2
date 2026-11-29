
#include <iostream>
#include <exception>
using namespace std;

class execesao : public exception {

public:

    const char* what() const noexcept override {
        return "excesao";
    }
};

class Objeto {

public:

    ~Objeto() {
        cout << "Destrutor" << endl;
    }
};

void funcaoNoexcept() noexcept {
    cout << "noexcept" << endl;
}

void testarExcecao() {
    Objeto obj1;

    {
        Objeto obj2;
        throw execesao();
    }
}

int main() {

    funcaoNoexcept();

    try {
        testarExcecao();
    }
    catch (const execesao& e) {
        cout << "Erro: " << e.what() << endl;
    }

    return 0;
}

/*
Ordem de execução: primeiro o destrutor de obj2 é executado, depois o de obj1.


noexcept: indica que uma função não deve lançar exceções
*/