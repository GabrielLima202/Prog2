#include <iostream>
#include <string>
using namespace std;

struct aluno{

    int matricula;
    string nome; 
    double nota1;
    double nota2;
    double nota3;
};

 double notas(aluno media){


    return (media.nota1 + media.nota2 + media.nota3) / 3;

 }


int main(){

    aluno media;

    cout << "Digite sua matricula: " << endl;
    cin >>  media.matricula;
    cout << "Digite seu nome: " << endl;
    cin >> media.nome;
    cout << "Digite nota 1: " << endl;
    cin >>  media.nota1;
    cout << "Digite nota 2: " << endl;
    cin >>  media.nota2;
    cout << "Digite nota 3: " << endl;
    cin >>  media.nota3;


    cout << media.matricula << " | " << media.nome << " | " << notas(media) <<  endl;



    return 0;
}