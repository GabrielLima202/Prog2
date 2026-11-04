#include <iostream>
using namespace std;

int main() {

    double arr[100];
    double *ptr = arr;
    double soma = 0;
    double media;
    int n;

    cout << "Digite a quantidade de valores: ";
    cin >> n;

    for (int j = 0; j < n; j++) {
        cout << "Digite o valor " << j + 1 << ": ";
        cin >> *(arr + j);
}

    for (int j = 0; j < n; j++) {
        soma += *(ptr + j);
}

    media = soma / n;

    cout << "Soma total: " << soma << endl;
    cout << "Media: " << media << endl;


return 0;
}