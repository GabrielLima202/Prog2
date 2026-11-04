#include <iostream>
#include <list>
#include <string>
using namespace std;

int main() {
    list<string> tarefas;
    string tarefa;
    int opcao;

    do {
        cout << "\n1. Inserir no inicio";
        cout << "\n2. Inserir no final";
        cout << "\n3. Remover tarefa";
        cout << "\n4. Listar tarefas";
        cout << "\n5. Quantidade";
        cout << "\n0. Sair\n";
        cin >> opcao;

        switch (opcao) {
            case 1:
                cout << "Tarefa: ";
                cin >> ws;
                getline(cin, tarefa);
                tarefas.push_front(tarefa);
                break;

            case 2:
                cout << "Tarefa: ";
                cin >> ws;
                getline(cin, tarefa);
                tarefas.push_back(tarefa);
                break;

            case 3:
                cout << "Remover: ";
                cin >> ws;
                getline(cin, tarefa);
                tarefas.remove(tarefa);
                break;

            case 4:
                for (string t : tarefas) {
                    cout << t << endl;
                }
                break;

            case 5:
                cout << "Quantidade: " << tarefas.size() << endl;
                break;
        }
    } while (opcao != 0);

    return 0;
}
