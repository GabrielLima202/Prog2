#include <iostream>
#include "Pessoa.h"

using namespace std;

int main() {

    Pessoa pessoa1("Carlos", 25);

    pessoa1.apresentar();

    return 0;
}


//Explique o papel de Pessoa.h? Armazena estritamente a declaração da estrutura, atributos e protótipos de métodos. 

//por que main.cpp inclui o cabeçalho? Poruqe abriga o desenvolvimento do código lógico e escopo das funções.

//qual é a função do linker? unir todos as implementacoes em um arquivo executavel