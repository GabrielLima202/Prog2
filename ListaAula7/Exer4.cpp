#include <iostream>
#include <string>
using namespace std;

class Livro {

private:

    string titulo;
    string autor;
    int numeroDePaginas;



public:

    Livro (string titulo, string autor, int paginas){

        this->titulo = titulo;
        this->autor = autor;
        numeroDePaginas = paginas;

    }

        string getTitulo(){

            return titulo;
        }
        string getAutor(){

            return autor;
        }
        int getPaginas(){

            return numeroDePaginas;
        }

        void setPaginas(int novaPaginas){
            if(novaPaginas <= 0){
                cout << "Quantidade de paginas nao apropriadas" << endl;
            }
                else{
                    numeroDePaginas = novaPaginas;
                }

        }
   
};

int main() {    

    Livro livro1("A Queda da Casa de Usher", "Edgar Allan Poe", 20);
    Livro livro2("O Pequeno Principe", "Antoine de Saint-Exupery", 96);
    Livro livro3("Os dois morrem no final", "Adam Silvera", 416);

    cout << "==========================================\n               Livro 1\n==========================================\n"  << endl; 

    cout << "Titulo: " << livro1.getTitulo() << endl;
    cout << "Autor: " << livro1.getAutor() << endl;
    cout << "Paginas: " << livro1.getPaginas() << endl;

    cout << "==========================================\n               Livro 2\n==========================================\n"  << endl; 


    cout << "Titulo: " << livro2.getTitulo() << endl;
    cout << "Autor: " << livro2.getAutor() << endl;
    cout << "Paginas: " << livro2.getPaginas() << endl;

    cout << "==========================================\n               Livro 3\n==========================================\n"  << endl; 

    cout << "Titulo: " << livro3.getTitulo() << endl;
    cout << "Autor: " << livro3.getAutor() << endl;
    cout << "Paginas: " << livro3.getPaginas() << endl;


    
    return 0;
}