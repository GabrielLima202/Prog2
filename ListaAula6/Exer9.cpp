#include <iostream>
#define TAMANHO 5
using namespace std;

struct PILHA {
    int topo;
    int itens[TAMANHO];
};

void iniciarPilha(PILHA &p) {
    p.topo = -1;
}

bool pilhaVazia(PILHA p) {
    return p.topo == -1;
}

bool pilhaCheia(PILHA p) {
    return p.topo == TAMANHO - 1;
}

void empilhar(PILHA &p, int valor) {
    if (!pilhaCheia(p)) {
        p.itens[++p.topo] = valor;
    } else {
        cout << "Pilha cheia!\n";
    }
}
void desempilhar(PILHA &p) {
    if (!pilhaVazia(p)) {
        cout << "Removido: " << p.itens[p.topo--] << endl;
    } else {
        cout << "Pilha vazia!\n";
    }
}

void consultarTopo(PILHA p) {
    if (!pilhaVazia(p))
        cout << "Topo: " << p.itens[p.topo] << endl;
    else
        cout << "Pilha vazia!\n";
}

int main() {
    PILHA p;
    int opcao, valor;

    iniciarPilha(p);

    do {
        cout << "\n1. Empilhar";
        cout << "\n2. Desempilhar";
        cout << "\n3. Consultar topo";
        cout << "\n4. Verificar vazia";
        cout << "\n0. Sair\n";
        cin >> opcao;

        switch (opcao) {
            case 1:
                cout << "Valor: ";
                cin >> valor;
                empilhar(p, valor);
                break;

            case 2:
                desempilhar(p);
                break;

            case 3:
                consultarTopo(p);
                break;

            case 4:
                if (pilhaVazia(p))
                    cout << "Pilha vazia!\n";
                else
                    cout << "Pilha nao vazia!\n";
                break;
        }
    } while (opcao != 0);

    return 0;
}
