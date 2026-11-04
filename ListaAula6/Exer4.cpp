#include <iostream>
#include <list>
using namespace std;

int main() {
    list<int> numeros;
    int opcao, valor;

    do {
        cout << "\n1. Inserir";
        cout << "\n2. Remover primeiro";
        cout << "\n3. Remover ultimo";
        cout << "\n4. Remover valor";
        cout << "\n5. Exibir lista";
        cout << "\n0. Sair\n";
        cin >> opcao;

        switch (opcao) {
            case 1:
                cout << "Valor: ";
                cin >> valor;
                numeros.push_back(valor);
                break;

            case 2:
                if (!numeros.empty())
                    numeros.pop_front();
                else
                    cout << "Lista vazia!\n";
                break;

            case 3:
                if (!numeros.empty())
                    numeros.pop_back();
                else
                    cout << "Lista vazia!\n";
                break;

            case 4:
                cout << "Valor: ";
                cin >> valor;
                numeros.remove(valor);
                break;

            case 5:
                for (int n : numeros) {
                    cout << n << " ";
                }
                cout << endl;
                break;
        }
    } while (opcao != 0);

    return 0;
}
