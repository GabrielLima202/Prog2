#include <iostream>
#include "Pessoa.h"

using namespace std;

Pessoa::Pessoa(string n, int i) {
    nome = n;
    idade = i;
}

void Pessoa::apresentar() {
    cout << "Nome: " << nome << endl;
    cout << "Idade: " << idade << endl;
}