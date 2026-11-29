#include "aluno.hpp"
#include <iostream>
using namespace std;


aluno::aluno(string n, int i){

    nome = n;
    idade = i;
}


void aluno::exibirAluno(){

    cout << "nome: " << nome << endl;
    cout << "idade: " << idade << endl;   

}


int main(){


    aluno aluno("Ruao", 23);

    aluno.exibirAluno();




    return 0;
}