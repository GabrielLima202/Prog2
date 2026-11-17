#include <iostream>
using namespace std;

class Recurso {

public:

    Recurso() {
        cout << "Recurso criado." << endl;
    }

    virtual ~Recurso() {
        cout << "Destruindo recurso base." << endl;
    }
};

class RecursoArquivo : public Recurso {

private:

    int* dados;

public:

    RecursoArquivo() {
        dados = new int[10];

        cout << "Arquivo e memoria alocados." << endl;
    }

    ~RecursoArquivo() override {
        delete[] dados;

        cout << "Memoria do arquivo liberada." << endl;
    }
};

int main() {
    
    Recurso* r = new RecursoArquivo();

    delete r;

    return 0;
}



//sem um destrutor base virtual, deletar um objeto derivado via ponteiro base causa comportamento indefinido e ignora o destrutor da classe, gerando vazamento de recursos alocados por ela.