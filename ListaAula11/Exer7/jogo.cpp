
#include "Jogo.hpp"
#include <iostream>
using namespace std;

namespace Game {

    int obterResposta() {
        int resposta;

        if (!(cin >> resposta)) {
            cin.clear();
            cin.ignore(10000, '\n');
            throw Erro();
        }

        if (resposta < 1 || resposta > 4) {
            throw Erro();
        }

        return resposta;
    }

    void exibirPergunta(string pergunta, string alternativas[], int correta, int& pontos) {
        cout << "\n" << pergunta << endl;

        for (int i = 0; i < 4; i++) {
            cout << i + 1 << " - " << alternativas[i] << endl;
        }

        cout << "Resposta: ";

        try {
            int resposta = obterResposta();

            if (resposta == correta) {
                cout << "\n Acertou miseravi \n" << endl;
                pontos++;
            } else {
                cout << "Errouuuuuuuuuuuuuuu \n" << endl;
            }
        }
        catch (const Erro& e) {
            cout << e.what() << endl;
        }
    }

    void iniciarJogo() {
        int pontos = 0;

        string a1[] = {"3",  "7", "9", "1 \n"};

        string a2[] = {"E matematicamente impossivel.", 
            "Transferindo cada hospede para o quarto seguinte.",
            "Duplicando os numeros dos quartos.", 
            "Criando um quarto de numero infinito. \n"};

        string a3[] = {"A soma dos angulos internos de um triangulo euclidiano e 180 graus.", 
            "Existem infinitos numeros primos.", 
            "A hipotese do continuo, dependendo dos axiomas adotados da teoria dos conjuntos.", 
            "Todo numero par maior que 2 e soma de dois primos. \n"};

        cout << ""<< endl;

        exibirPergunta("1. Qual e o ultimo algarismo de 7^7^7? \n", a1, 1, pontos);
        exibirPergunta("2. Se um hotel possui infinitos quartos numerados e todos estao ocupados, como ele pode acomodar mais um hospede sem retirar ninguem? \n", a2, 2, pontos);
        exibirPergunta("3. Qual destas afirmacoes e logicamente impossivel de provar como verdadeira ou falsa dentro de um sistema formal suficientemente complexo e consistente? \n", a3, 3, pontos);

        cout << "Pontuacao: " << pontos << "/3 \n" << endl;

        if (pontos == 3) {
            cout << "Admita  jogou no google \n" << endl;
        } else {
            cout << "Deu a logica" << endl;
        }
    }

}

int main() {

    Game::iniciarJogo();

    return 0;
}
