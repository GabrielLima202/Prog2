#include <iostream>
#include <string>
using namespace std;

class Gato {
    private:

    string nome;
    int idade;
    int peso;


    public:

        Gato(string nome, int idade, int peso){

            this->nome = nome;
            this->idade = idade;
            this->peso = peso;

        };

        string getNome(){

            return nome;
        };
        int getIdade(){

            return idade;
        };
        int getPeso(){

            return peso;
        };

        
        void setPeso(int novoPeso){  

            if(novoPeso > 0){
                peso = novoPeso;
            }
                else{
                    cout << "Peso invalido" << endl;
                }

        }

};



int main() {

    Gato gato1("kleber", 3, 5);
    
    cout << "Nome: " << gato1.getNome() << endl;
    cout << "Idade: " << gato1.getIdade() << endl;
    cout << "Peso: " << gato1.getPeso() << endl;



    return 0;
} 
