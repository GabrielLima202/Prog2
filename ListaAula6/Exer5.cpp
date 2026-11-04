#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main() {
    queue<string> documentos;
    string nome;
    int opcao;

    do {
        cout << "\n1. Adicionar documento";
        cout << "\n2. Processar documento";
        cout << "\n3. Consultar proximo";
        cout << "\n4. Verificar fila";
        cout << "\n0. Sair\n";
        cin >> opcao;

        switch (opcao) {
            case 1:
                cout << "Documento: ";
                cin >> ws;
                getline(cin, nome);
                documentos.push(nome);
                break;

            case 2:
                if (!documentos.empty()) {
                    cout << "Imprimindo: " << documentos.front() << endl;
                    documentos.pop();
                } else {
                    cout << "Fila vazia!\n";
                }
                break;

            case 3:
                if (!documentos.empty())
                    cout << "Proximo: " << documentos.front() << endl;
                else
                    cout << "Fila vazia!\n";
                break;

            case 4:
                if (documentos.empty())
                    cout << "Fila vazia!\n";
                else
                    cout << "Fila possui documentos!\n";
                break;
        }
    } while (opcao != 0);

    return 0;
}
