#include <iostream>
using namespace std;

int main() {

double celsius = 0;


    cout << "Digite a temperatura em graus Celsius: ";
    cin >> celsius;

    cout << "A temperatura em graus Fahrenheit: " << celsius * 1.8 + 32 << endl;
    cout << "A temperatura em graus Kelvin: " << celsius + 273.15 << endl;

    int fahrenheit = static_cast<int>(celsius * 1.8 + 32);
    cout << "A temperatura em graus Fahrenheit (inteiro): " << fahrenheit << endl;
    

return 0;

}
