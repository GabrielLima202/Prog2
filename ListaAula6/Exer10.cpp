#include <iostream>
using namespace std;

struct No {
    int valor;
    No* prox;
};

struct Fila {
    No* inicio;
    No* fim;
    int tamanho;

    Fila() : inicio(nullptr), fim(nullptr), tamanho(0) {}

    void enfileirar(int valor) {
        No* novo = new No{valor, nullptr};

        if (fim)
            fim->prox = novo;
        else
            inicio = novo;

        fim = novo;
        tamanho++;
    }

    void desenfileirar() {
        if (inicio) {
            No* temp = inicio;
            cout << "Removido: " << inicio->valor << endl;

            inicio = inicio->prox;
            delete temp;
            tamanho--;

            if (!inicio)
                fim = nullptr;
        } else {
            cout << "Fila vazia!\n";
        }
    }

    bool vazia() {
        return inicio == nullptr;
    }
};

int main() {
    Fila fila;
    int opcao, valor;

    do {
        cout << "\n1. Inserir";
        cout << "\n2. Remover";
        cout << "\n3. Verificar vazia";
        cout << "\n0. Sair\n";
        cin >> opcao;

        switch (opcao) {
            case 1:
                cout << "Valor: ";
                cin >> valor;
                fila.enfileirar(valor);
                break;

            case 2:
                fila.desenfileirar();
                break;

            case 3:
                if (fila.vazia())
                    cout << "Fila vazia!\n";
                else
                    cout << "Fila nao vazia!\n";
                break;
        }
    } while (opcao != 0);

    while (!fila.vazia()) {
        fila.desenfileirar();
    }

    return 0;
}
