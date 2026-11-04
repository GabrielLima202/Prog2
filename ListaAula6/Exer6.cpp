#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main() {
    queue<string> fila;
    string nome;
    int opcao;

    do {
        cout << "\n1. Adicionar pessoa";
        cout << "\n2. Chamar proxima";
        cout << "\n3. Quantidade aguardando";
        cout << "\n0. Sair\n";
        cin >> opcao;

        switch (opcao) {
            case 1:
                cout << "Nome: ";
                cin >> ws;
                getline(cin, nome);
                fila.push(nome);
                break;

            case 2:
                if (!fila.empty()) {
                    cout << "Chamando: " << fila.front() << endl;
                    fila.pop();
                } else {
                    cout << "Fila vazia!\n";
                }
                break;

            case 3:
                cout << "Aguardando: " << fila.size() << endl;
                break;
        }
    } while (opcao != 0);

    return 0;
}
