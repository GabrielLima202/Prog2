#include <iostream>
#include <stdexcept>
#include <utility>
using namespace std;

class Buffer {

private:

    int* dados;
    int tamanho;

public:

Buffer(int n) {
        tamanho = n;
        dados = new int[tamanho]{};
    }

    ~Buffer() {
        delete[] dados;
    }

    Buffer(const Buffer& outro) {
        tamanho = outro.tamanho;
        dados = new int[tamanho];

        for (int i = 0; i < tamanho; i++) {
            dados[i] = outro.dados[i];
        }
    }

    Buffer& operator=(const Buffer& outro) {
        if (this == &outro) {
            return *this;
        }

        int* novo = new int[outro.tamanho];

        for (int i = 0; i < outro.tamanho; i++) {
            novo[i] = outro.dados[i];
        }

        delete[] dados;

        dados = novo;
        tamanho = outro.tamanho;

        return *this;
    }

    Buffer(Buffer&& outro) noexcept {
        dados = outro.dados;
        tamanho = outro.tamanho;

        outro.dados = nullptr;
        outro.tamanho = 0;
    }

    Buffer& operator=(Buffer&& outro) noexcept {
        if (this != &outro) {
            delete[] dados;

            dados = outro.dados;
            tamanho = outro.tamanho;

            outro.dados = nullptr;
            outro.tamanho = 0;
        }

        return *this;
    }

    Buffer operator+(const Buffer& outro) const {
        if (tamanho != outro.tamanho) {
            throw invalid_argument(
                "Buffers possuem tamanhos diferentes!"
            );
        }

        Buffer resultado(tamanho);

        for (int i = 0; i < tamanho; i++) {
            resultado.dados[i] =
                dados[i] + outro.dados[i];
        }

        return resultado;
    }

    void preencher(int valor) {
        for (int i = 0; i < tamanho; i++) {
            dados[i] = valor;
        }
    }

    void exibir() const {
        for (int i = 0; i < tamanho; i++) {
            cout << dados[i] << " ";
        }

        cout << endl;
    }
};

int main() {

    Buffer b1(3);
    Buffer b2(3);

    b1.preencher(5);
    b2.preencher(10);

    Buffer resultado = b1 + b2;

    cout << "Buffer 1: ";
    b1.exibir();

    cout << "Buffer 2: ";
    b2.exibir();

    cout << "Resultado da soma: ";
    resultado.exibir();

    return 0;
}