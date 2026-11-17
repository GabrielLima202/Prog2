#include <iostream>
using namespace std;

class Veiculo {

public:

    virtual void emitirSom() {
        cout << "veiculo: VRummmm" << endl;
    }

    virtual ~Veiculo() = default;
};

class Carro : public Veiculo {

public:

    void emitirSom() override {
        cout << "Carro: fon - fon" << endl;
    }
};

class Motocicleta : public Veiculo {

public:

    void emitirSom() override {
        cout << "Moto: biiiii" << endl;
    }
};

int main() {
    Veiculo v;
    Carro c;
    Motocicleta m;

    v.emitirSom();
    c.emitirSom();
    m.emitirSom();

    return 0;
}