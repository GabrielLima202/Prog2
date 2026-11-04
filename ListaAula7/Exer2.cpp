#include <iostream>
using namespace std;

class ContaBancaria {

private:

    int numeroConta;
    int saldo = 0;

public:

    ContaBancaria(int numero) {
        numeroConta = numero;
    }

    int getSaldo() {
        return saldo;
    }

    void depositar(int valor) {

        if (valor > 0) {
            saldo += valor;
            cout << "Deposito realizado!" << endl;
        }
        else {
            cout << "Deposito invalido!" << endl;
        }
    }


    void sacar(int valor) {

        if (valor > 0 && valor <= saldo) {
            saldo -= valor;
            cout << "Saque realizado!" << endl;
        }
        else {
            cout << "Saque invalido!" << endl;
        }
    }

};

int main() {

    ContaBancaria conta1(12345);

    cout << "Saldo inicial: " << conta1.getSaldo() << endl;

    conta1.depositar(500);

    cout << "Saldo atual: " << conta1.getSaldo() << endl;

    conta1.sacar(200);

    cout << "Saldo atual: " << conta1.getSaldo() << endl;

    conta1.sacar(400);

    cout << "Saldo final: " << conta1.getSaldo() << endl;

    return 0;
}