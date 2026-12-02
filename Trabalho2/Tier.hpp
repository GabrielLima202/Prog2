#ifndef TIER_HPP
#define TIER_HPP

#include <string>
#include <vector>
#include "Item.hpp"

class Tier {
private:
    std::string nome;
    std::string descricao;
    std::string corHex;
    std::vector<Item> itens;

public:
    Tier(const std::string& nome, const std::string& descricao, const std::string& corHex);

    std::string getNome() const;
    std::string getDescricao() const;
    std::string getCorHex() const;
    const std::vector<Item>& getItens() const;
    size_t getQuantidadeItens() const;

    void setNome(const std::string& nome);
    void setDescricao(const std::string& descricao);
    void setCorHex(const std::string& corHex);

    void adicionarItem(const Item& item);
    bool removerItem(size_t indice);
    Item* getItemMutavel(size_t indice);

    void ordenarPorNotaDecrescente();
    void ordenarPorNomeAlfabetico();
};

#endif