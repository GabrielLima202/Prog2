#include "Tier.hpp"
#include <algorithm>

Tier::Tier(const std::string& nome, const std::string& descricao, const std::string& corHex)
    : nome(nome), descricao(descricao), corHex(corHex) {}

std::string Tier::getNome() const { return nome; }
std::string Tier::getDescricao() const { return descricao; }
std::string Tier::getCorHex() const { return corHex; }
const std::vector<Item>& Tier::getItens() const { return itens; }
size_t Tier::getQuantidadeItens() const { return itens.size(); }

void Tier::setNome(const std::string& novoNome) {
    if (!novoNome.empty()) nome = novoNome;
}

void Tier::setDescricao(const std::string& novaDescricao) {
    if (!novaDescricao.empty()) descricao = novaDescricao;
}

void Tier::setCorHex(const std::string& novaCor) {
    if (!novaCor.empty()) corHex = novaCor;
}

void Tier::adicionarItem(const Item& item) {
    itens.push_back(item);
}

bool Tier::removerItem(size_t indice) {
    if (indice >= itens.size()) return false;
    itens.erase(itens.begin() + indice);
    return true;
}

Item* Tier::getItemMutavel(size_t indice) {
    if (indice >= itens.size()) return nullptr;
    return &itens[indice];
}

void Tier::ordenarPorNotaDecrescente() {
    std::sort(itens.begin(), itens.end(), [](const Item& a, const Item& b) {
        return a.getNota() > b.getNota();
    });
}

void Tier::ordenarPorNomeAlfabetico() {
    std::sort(itens.begin(), itens.end(), [](const Item& a, const Item& b) {
        return a.getNome() < b.getNome();
    });
}