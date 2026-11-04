#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    stack<string> pilha;
    string frase, palavra = "";

    cout << "Digite uma frase: ";
    getline(cin, frase);

    for (int i = 0; i < frase.size(); i++) {
        if (frase[i] != ' ') {
            palavra += frase[i];
        } else {
            if (palavra != "") {
                pilha.push(palavra);
                palavra = "";
            }
        }
    }

    if (palavra != "") {
        pilha.push(palavra);
    }

    cout << "Frase invertida: ";

    while (!pilha.empty()) {
        cout << pilha.top() << " ";
        pilha.pop();
    }

    cout << endl;

    return 0;
}
