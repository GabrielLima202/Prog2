#include <iostream>
using namespace std;

int main(){

    int a;
    double soma;
    double media;

    cout << "Digite a quantidade de elementos do array: ";
    cin >> a;

    int *array = new int[a];  
    
    for (int i = 0; i < a; i++) {
    cout << "Digite o elemento " << i << ": ";
    cin >> array[i];
}

    for (int i = 0; i < a; i++) {
        soma += array[i];
}

    media = soma / a;    

    cout <<"A media e: " << media << endl;


    delete[] array;

    return 0;
}