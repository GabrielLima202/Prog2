#include <iostream>
using namespace std;

int main() {

    int posicao;
    int quantidade;

    cout << "Digite a quantidade de elementos: ";
    cin >> quantidade;

    int* array = new int[quantidade];

    cout << "Digite os valores:" << endl;

    for (int i = 0; i < quantidade; i++) {
        cin >> array[i];
    }

    cout << "Digite a posicao que deseja remover: ";
    cin >> posicao;

    int* novoArray = new int[quantidade - 1];

    int j = 0;

    for (int i = 0; i < quantidade; i++) {
        if (i != posicao - 1) {
            novoArray[j] = array[i];
            j++;
        }
    }

    delete[] array;

    array = novoArray;

    quantidade--;

    cout << "Array final: ";

    for (int i = 0; i < quantidade; i++) {
        cout << array[i] << " ";
    }

    cout << endl;

    delete[] array;

    return 0;
}