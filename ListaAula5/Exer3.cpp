#include <iostream>
using namespace std;

int main() {

    int val = 50;
    int *valPtr = &val;

    cout << "Valor de val original: " << val << endl;
    cout << "Valor do ponteiro de val original: " << *valPtr << endl;

    *valPtr = 100;

    cout << "Valor de val pos mundanca: " << val << endl;
    cout << "Valor do ponteiro de val pos mundanca: " << *valPtr << endl;

    return 0;
}