#ifndef TIERLIST_HPP
#define TIERLIST_HPP

#include <string>
#include <vector>
#include "Tier.hpp"

class TierList {
private:
    std::string titulo;
    std::string subtitulo;
    std::vector<Tier> tiers;

    void carregarDadosIniciaisAromas();

public:
    TierList();

    std::string getTitulo() const;
    std::string getSubtitulo() const;
    const std::vector<Tier>& getTiers() const;
    Tier* getTierMutavel(size_t indice);
    size_t getQuantidadeTiers() const;

    void setTitulo(const std::string& titulo);
    void setSubtitulo(const std::string& subtitulo);

    bool moverItem(size_t tierOrigem, size_t indiceItem, size_t tierDestino);
    void ordenarTodosOsTiers(bool porNota);


    bool salvarEmArquivo(const std::string& caminhoArquivo) const;
    bool carregarDeArquivo(const std::string& caminhoArquivo);
    void restaurarPadrao();

   
    int getTotalItens() const;
    double getMediaGeralNotas() const;
    const Item* getItemMelhorAvaliado() const;
};

#endif