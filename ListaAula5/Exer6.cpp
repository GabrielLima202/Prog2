#include <iostream>
using namespace std;

int main() {

    int n;
    int maiorValor;

    cout << "Digite a quantidade de elementos: " << endl;
    cin >> n;

    int *arr =  new int[n];
    
    for (int i = 0; i < n; i++){
        cout << "Digites o valor da posicao " << i << ": " << endl;
        cin >> arr[i];
    }

    maiorValor = arr[0];
       
    for( int i = 0;  i < n; i++){
        if (arr[i] > maiorValor){
            maiorValor = arr[i];
        }
        }
        
        cout << "O maior valor e: " << maiorValor << endl;

        delete[] arr;

    return 0;
} 
 