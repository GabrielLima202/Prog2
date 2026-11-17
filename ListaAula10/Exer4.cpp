#include <iostream>
#include <vector>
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
    
    Carro c;
    Motocicleta m;

    vector<Veiculo*> veiculos;

    veiculos.push_back(&c);
    veiculos.push_back(&m);

    for (Veiculo* v : veiculos) {
        v->emitirSom();
    }

    return 0;
}


//Na vinculação estática e difinida  qual função será chamada durante a compilação, ja na vinculação dinâmica o programa decide qual função executar durante a execução usando métodos virtual