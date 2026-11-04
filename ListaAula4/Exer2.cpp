#include <iostream>
using namespace std;

struct adicao {

    int a;
    int b;
};

int soma(adicao ad){ 

    cout << "Digite um valor de a: " << endl;
    cin >>  ad.a ;
    cout << "Digite um valor de b: " << endl;
    cin >> ad.b; 

    return ad.a + ad.b;

}   


int main(){

    adicao ad;

    cout << "A soma e: " << soma(ad) << endl;

    return 0;
}