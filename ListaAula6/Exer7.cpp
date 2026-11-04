#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    stack<string> palavras;
    string palavra;
    int opcao;

    do {
        cout << "\n1. Digitar palavra";
        cout << "\n2. Desfazer palavra";
        cout << "\n3. Consultar topo";
        cout << "\n0. Sair\n";
        cin >> opcao;

        switch (opcao) {
            case 1:
                cout << "Palavra: ";
                cin >> palavra;
                palavras.push(palavra);
                break;

            case 2:
                if (!palavras.empty()) {
                    cout << "Removida: " << palavras.top() << endl;
                    palavras.pop();
                } else {
                    cout << "Pilha vazia!\n";
                }
                break;

            case 3:
                if (!palavras.empty())
                    cout << "Topo: " << palavras.top() << endl;
                else
                    cout << "Pilha vazia!\n";
                break;
        }
    } while (opcao != 0);

    return 0;
}
