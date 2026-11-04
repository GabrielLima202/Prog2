#include <iostream>
#include <string>
using namespace std;

class Ponto {

private:

    int x;
    int y;

public:

    Ponto(int coordenadaX, int coordenadaY){

        x = coordenadaX;
        y = coordenadaY;
    }

    Ponto(){

        x = 1000;
        y = 2000;
    }

    int getX() {
        return x;
    }

    int getY() {
        return y;
    }

};

int main() {    

    Ponto ponto1;
    Ponto ponto2(10, 10);


    cout << "Ponto 1:" << endl;
    cout << "X: " << ponto1.getX() << endl;
    cout << "Y: " << ponto1.getY() << endl;

    cout << "Ponto 2:" << endl;
    cout << "X: " << ponto2.getX() << endl;
    cout << "Y: " << ponto2.getY() << endl;



    return 0;
}