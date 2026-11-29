#ifndef ALUNO_HPP
#define ALUNO_HPP


#include <string>
using namespace std;
 
class aluno {

    private:

        string nome;
        int idade;

    public:

    aluno(string n, int i);

    void exibirAluno();


};


#endif