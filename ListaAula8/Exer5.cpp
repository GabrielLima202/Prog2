#include <iostream>
#include <fstream>
using namespace std;

class ArquivoTexto {

private:

    ofstream arquivo;

public:

    ArquivoTexto(string caminho) {

        arquivo.open(caminho);

        if (!arquivo.is_open()) {
            cout << "Erro ao abrir arquivo" << endl;
        } else {
            cout << "Arquivo aberto" << endl;
        }
    }

    ~ArquivoTexto() {
        
        if (arquivo.is_open()) {
            arquivo.close();
            cout << "Arquivo fechado" << endl;
        }
    }

    void escrever(string texto) {

        if (arquivo.is_open()) {
            arquivo << texto << endl;
        }
    }
};

int main() {
    
    {
        ArquivoTexto arquivo("teste.txt");

        arquivo.escrever("Vasco");
    }

    cout << "Fim" << endl;

    return 0;
}


//O RAII associa a aquisição de um recurso ao construtor e sua liberação ao destrutor.Isso evita que o programador precise liberar manualmente os recursos em cada situação.
