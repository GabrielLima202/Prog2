#include <iostream>
using namespace std;


int calculaQuadrado(int a){

    return a * a;

}
double calculaQuadrado(double b){

    return b * b;

    
}


int main(){

    int a = 2;
    double b = 2;
    
    cout << "Resultado em int: " << calculaQuadrado(a) << endl;
    cout << "Resultado em double: " << calculaQuadrado(b) << endl;



    return 0;
}