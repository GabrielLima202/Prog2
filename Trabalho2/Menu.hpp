#ifndef MENU_HPP
#define MENU_HPP

#include <string>
#include "TierList.hpp"
#include "GeradorPDF.hpp"

class Menu {
private:
    TierList tierList;
    GeradorPDF geradorPDF;

    int lerInteiro(const std::string& prompt, int min, int max);
    double lerDouble(const std::string& prompt, double min, double max);
    std::string lerTextoNaoVazio(const std::string& prompt);

    void exibirTierList() const;
    void adicionarItem();
    void removerItem();
    void moverItem();
    void editarItem();
    void alterarNotaItem(); 
    void editarTier();
    void ordenarTiers();
    void gerenciarArquivo();
    void exportarParaPDF();

public:
    void executar();
};

#endif