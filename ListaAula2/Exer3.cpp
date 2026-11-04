#include <iostream>
#define TAXA_JUROS 0.05
using namespace std;

int main() {

double cap = 0;
const int ANOS = 3;

cout << "Digite o valor do capital inicial:" << endl;
cin >> cap;
cout << "O montante final e: " << (cap *  TAXA_JUROS * ANOS) + cap <<  endl;
cout << "A diferenca e: " << ((cap *  TAXA_JUROS * ANOS) + cap) - cap << endl;





return 0;

}