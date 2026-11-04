#include <iostream>
using namespace std;

struct No {
    int valor;
    No* proximo;
};

int main() {
    No* inicio = nullptr;

    for (int i = 5; i >= 1; i--) {
        No* novo = new No;
        novo->valor = i * 10;
        novo->proximo = inicio;
        inicio = novo;
    }

    No* atual = inicio;

    cout << "Lista: ";

    while (atual != nullptr) {
        cout << atual->valor << " ";
        atual = atual->proximo;
    }

    while (inicio != nullptr) {
        No* temp = inicio;
        inicio = inicio->proximo;
        delete temp;
    }

    cout << "\nMemoria liberada!\n";

    return 0;
}
