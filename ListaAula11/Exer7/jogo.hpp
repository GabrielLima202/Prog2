#ifndef JOGO_HPP
#define JOGO_HPP

#include <exception>
#include <string>

namespace Game {

    class Erro : public std::exception {
    public:
        const char* what() const noexcept override {
            return "ERRO";
        }
    };

    void iniciarJogo();

    int obterResposta();

    void exibirPergunta(std::string pergunta, std::string alternativas[], int correta, int& pontos);

}

#endif
