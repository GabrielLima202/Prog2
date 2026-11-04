#include <iostream>
using namespace std;

int contador = 100;

int main() {

int contador = 10;

cout <<"Contador Global: " << ::contador << endl;
cout <<"Contador Local: " << contador << endl;

    if (true) {
        
        int contador = 1;

        cout <<"Contador local if: " << contador << endl;
        cout <<"Contador global if: " << ::contador << endl;   
    }

    cout <<"Contador Local pos if: " << contador << endl;
    

return 0;

}