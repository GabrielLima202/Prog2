#include <iostream>
using namespace std;

int main() {

    int ano;

    cout << "Digite um ano: ";
    cin >> ano;

    for (int i = 1930; i <= ano; i += 4) {
        if (i == ano) {
            cout << "Tem copa este ano" << endl;
            return 0;
        }
    }

    cout << "Nao tem copa este ano" << endl;

    return 0;
}