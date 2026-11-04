#include <iostream>
using namespace std;

int main() {

    float *p = new float;

    cout << "Digite um valor: " << endl;
    cin >> *p;

    cout << "O quadrado do valor: " << *p * *p << endl;

    delete p;

    return 0;
} 
