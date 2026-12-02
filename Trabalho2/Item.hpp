#ifndef ITEM_HPP
#define ITEM_HPP

#include <string>

class Item {
private:
    std::string nome;
    std::string descricao;
    std::string familiaOlfativa; 
    double nota;                 

public:
    Item(const std::string& nome, const std::string& descricao,
         const std::string& familiaOlfativa, double nota);

    std::string getNome() const;
    std::string getDescricao() const;
    std::string getFamiliaOlfativa() const;
    double getNota() const;

    void setNome(const std::string& nome);
    void setDescricao(const std::string& descricao);
    void setFamiliaOlfativa(const std::string& familia);
    void setNota(double nota);
};

#endif