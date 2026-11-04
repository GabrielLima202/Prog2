#include <iostream>
using namespace std;


void inverterSinais(int *a, int *b){

    *a = -*a;
    *b = -*b;

}

int main() {

    int a = 3;
    int b = -4;

    cout << "a antes: " << a << " | b antes: " << b << endl;

    inverterSinais(&a, &b);

    cout << "a depois: " << a << " | b depois: " << b << endl;


    return 0;
} 
