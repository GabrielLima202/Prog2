#include "Item.hpp"

Item::Item(const std::string& nome, const std::string& descricao,
           const std::string& familiaOlfativa, double nota)
    : nome(nome), descricao(descricao), familiaOlfativa(familiaOlfativa) {
    setNota(nota);
}

std::string Item::getNome() const { return nome; }
std::string Item::getDescricao() const { return descricao; }
std::string Item::getFamiliaOlfativa() const { return familiaOlfativa; }
double Item::getNota() const { return nota; }

void Item::setNome(const std::string& novoNome) {
    if (!novoNome.empty()) nome = novoNome;
}

void Item::setDescricao(const std::string& novaDescricao) {
    if (!novaDescricao.empty()) descricao = novaDescricao;
}

void Item::setFamiliaOlfativa(const std::string& novaFamilia) {
    if (!novaFamilia.empty()) familiaOlfativa = novaFamilia;
}

void Item::setNota(double novaNota) {
    if (novaNota < 0.0) nota = 0.0;
    else if (novaNota > 10.0) nota = 10.0;
    else nota = novaNota;
}