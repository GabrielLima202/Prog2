#include <iostream>
using namespace std;

int main() {

    int novoValor;
    int quantidade;

    cout << "Digite a quantidade de elementos: ";
    cin >> quantidade;

    int* array = new int[quantidade];

    cout << "Digite os valores:" << endl;

    for (int i = 0; i < quantidade; i++) {
        cin >> array[i];
    }

    cout << "Digite um novo valor: ";
    cin >> novoValor;

    int* novoArray = new int[quantidade + 1];

    for (int i = 0; i < quantidade; i++) {
        novoArray[i] = array[i];
    }

    novoArray[quantidade] = novoValor;

    delete[] array;

    array = novoArray;

    quantidade++;

    cout << "Array final: ";

    for (int i = 0; i < quantidade; i++) {
        cout << array[i] << " ";
    }

    cout << endl;

    delete[] array;

    return 0;
}