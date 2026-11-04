#include <iostream>
using namespace std;

int main() {

    int a;
    int fatorial = 1;

    cout << "Digite um numero: ";
    cin >> a;

    for (int i = a; i > 1; i--) {
        fatorial = fatorial * i;

    }
    cout << fatorial << endl;

    return 0;
}
