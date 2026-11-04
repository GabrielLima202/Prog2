#include <iostream>
#include <string>
using namespace std;

class Pessoa {

private:

    string nome;
    int idade;

public:

    Pessoa(string nome, int idade){

        this->nome = nome;
        this->idade = idade;
    }

    string getNome(){

        return nome;
    }

    int  getIdade(){

        return idade;
    }


    void setIdade(int novaIdade){
        if(novaIdade > 0){
            idade = novaIdade;
        }
            else{
                cout << "Idade invalida" << endl;
            }

    }

};

int main() {    

    Pessoa pessoa1("Ricardo", 30);
    Pessoa pessoa2("Jacinto", 2);
    Pessoa pessoa3("Josefina", 55);
    Pessoa pessoa4("Luciana", 26);
    Pessoa pessoa5("Lais", 10);

    cout << "=============================" << endl;
    cout << "Nome: " << pessoa1.getNome() << "\nIdade: " << pessoa1.getIdade() << endl;
    cout << "=============================" << endl;
    cout << "Nome: " << pessoa2.getNome() << "\nIdade: " << pessoa2.getIdade() << endl;
    cout << "=============================" << endl;
    cout << "Nome: " << pessoa3.getNome() << "\nIdade: " << pessoa3.getIdade() << endl;
    cout << "=============================" << endl;
    cout << "Nome: " << pessoa4.getNome() << "\nIdade: " << pessoa4.getIdade() << endl;
    cout << "=============================" << endl;
    cout << "Nome: " << pessoa5.getNome() << "\nIdade: " << pessoa5.getIdade() << endl;
    cout << "=============================" << endl;
    return 0;
}