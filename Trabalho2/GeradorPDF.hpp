#ifndef GERADORPDF_HPP
#define GERADORPDF_HPP

#include <string>
#include "TierList.hpp"

enum class TemaVisualPDF {
    DINAMICO_CAMPEAO = 1, 
    PERFUMARIA_NOTURNA = 2,
    BOTANICO_CLARO = 3,
    PERGAMINHO_AMBAR = 4
};

enum class LayoutPDF {
    EDITORIAL_DUAS_COLUNAS = 1,
    GRADE_LABORATORIO_COMPACTA = 2,
    LISTA_DETALHADA_REVISTA = 3
};

class GeradorPDF {
private:
    struct PaletaVisual {
        std::string nomeColecao;
        std::string bgBody;
        std::string bgCard;
        std::string textPrimary;
        std::string textSecondary;
        std::string borderCol;
        std::string headerGrad;
        std::string accentColor;
        std::string svgMarcaDagua;
    };

    std::string escaparHTML(const std::string& texto) const;
    std::string obterIconeFamilia(const std::string& familia) const;
    const Item* obterAromaPrimeiroLugar(const TierList& tierList) const;
    PaletaVisual definirPaletaPorAroma(const Item* campeao) const;
    PaletaVisual definirPaletaFixa(TemaVisualPDF tema) const;
    std::string gerarCSS(const PaletaVisual& paleta, LayoutPDF layout) const;

public:
    bool exportar(const TierList& tierList, const std::string& nomeArquivoPDF,
                  TemaVisualPDF tema, LayoutPDF layout) const;
};

#endif