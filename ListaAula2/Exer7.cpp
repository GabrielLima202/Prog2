#include <iostream>
#include <string>
using namespace std;

int main() {

    string a;
    int b;

    cout << "Digite um numero: " << endl;
    cin >> a;

    b = stoi(a);

    bool valor = b;
    bool resultado = (b > 0) && (b % 2 == 0);

    cout << boolalpha << resultado << endl;

    return 0;
}