#include <iostream>
using namespace std;

int main() {

string nome;
int idade = 0;
float notafinal = 0;

cout << "Digite seu nome: " << endl;
getline(cin, nome);
cout << "Digite sua idade: " << endl;
cin >> idade;
cout << "Digite sua nota: " << endl;
cin >> notafinal;

string nota = std::to_string(notafinal);

cout << nome << " | " << idade << " | " << notafinal << " | " << nota << endl;



return 0;

}