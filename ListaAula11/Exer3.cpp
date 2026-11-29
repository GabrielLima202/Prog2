#include <iostream>
using namespace std;


class produto{

    private:

    double preco = 10;


    friend void exibirPreco(produto p);

};

void exibirPreco(produto p){

    cout << "Preco: " << p.preco << endl;

}

int main() {

    produto p;


    exibirPreco(p);
   

    return 0;
}

/*O uso excessivo de amizade pode enfraquecer o encapsulamento porque permite que funções externas 
acessem os dados privados da classe, reduzindo o controle sobre eles e aumentando o acoplamento entre o código.*/