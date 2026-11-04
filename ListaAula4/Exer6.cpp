#include <iostream>
using namespace std;

#define ANO 2
#define TRIMESTRE 4

int main() {

    double despesas[ANO][TRIMESTRE];
    double total = 0;


    for (int i = 0; i < ANO; i++) {
        cout << "Ano " << i + 1 << endl;

        for (int j = 0; j < TRIMESTRE; j++) {
            cout << "Despesa do " << j + 1 << " trimestre em R$ " << endl;
            cin >> despesas[i][j];

            total += despesas[i][j];
        }
    }

    cout << "Tabela de despesas" << endl;

    for (int i = 0; i < ANO; i++) {
        cout << "Ano " << i + 1 << ":" << endl;

        for (int j = 0; j < TRIMESTRE; j++) {
            cout << "Trimestre " << j + 1 << ": R$ " << despesas[i][j] << endl;
        }
    }

    cout << "Total geral das despesas: R$ " << total << endl;

    return 0;
}