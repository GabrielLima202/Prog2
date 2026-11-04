#include <iostream>
#include <list>
#include <queue>
#include <stack>
using namespace std;

int main() {
    list<int> lista;
    queue<int> fila;
    stack<int> pilha;

    lista.push_back(10);
    lista.push_back(20);
    lista.push_back(30);

    fila.push(10);
    fila.push(20);
    fila.push(30);

    pilha.push(10);
    pilha.push(20);
    pilha.push(30);

    cout << "Lista: ";
    for (int n : lista) {
        cout << n << " ";
    }

    lista.remove(20);

    cout << "\nLista atualizada: ";
    for (int n : lista) {
        cout << n << " ";
    }

    cout << "\nFila (FIFO): ";
    while (!fila.empty()) {
        cout << fila.front() << " ";
        fila.pop();
    }

    cout << "\nPilha (LIFO): ";
    while (!pilha.empty()) {
        cout << pilha.top() << " ";
        pilha.pop();
    }

    return 0;
}
