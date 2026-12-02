#include "TierList.hpp"
#include <fstream>
#include <sstream>

TierList::TierList()
    : titulo("TIER LIST DE AROMAS"),
      subtitulo("Classificacao de Aromas") {
    carregarDadosIniciaisAromas();
}

void TierList::carregarDadosIniciaisAromas() {
    tiers.clear();

    Tier tierS("S - Sublime", "Aromas inesqueciveis, reconfortantes e universalmente amados", "#D9534F");
    Tier tierA("A - Marcante", "Presenca sofisticada, envolvente e cheia de personalidade", "#F0AD4E");
    Tier tierB("B - Agradavel", "Bons aromas do cotidiano, equilibrados e refrescantes", "#E6C229");
    Tier tierC("C - Polarizador", "Dependem muito do contexto; amados por uns, evitados por outros", "#5BC0DE");
    Tier tierD("D - Saturante", "Notas excessivamente fortes, artificiais ou cansativas", "#777777");

    tierS.adicionarItem(Item("Cafe Fresco Moido", "Notas torradas profundas que despertam energia e acolhimento imediato.", "Gourmand / Torrado", 9.9));
    tierS.adicionarItem(Item("Petrichor (Chuva na Terra)", "O encontro da geosmina com o solo seco; frescor puro e nostalgico.", "Terroso / Mineral", 9.8));
    tierS.adicionarItem(Item("Pao Assando no Forno", "Aroma quente de fermentacao e crosta dourada que remete a lar.", "Gourmand", 9.7));
    tierS.adicionarItem(Item("Baunilha de Madagascar", "Docura cremosa, balsamica e elegante sem ser enjoativa.", "Oriental / Doce", 9.5));
    tierS.adicionarItem(Item("Jasmim Noturno", "Floral branco intenso, sensual e envolvente nas noites quentes.", "Floral", 9.4));

    tierA.adicionarItem(Item("Cedro e Sandalo", "Base amadeirada seca e quente que transmite calma e sofisticacao.", "Amadeirado", 9.0));
    tierA.adicionarItem(Item("Canela em Pau", "Especiaria vibrante que traz calor instantaneo e memoria afetiva.", "Especiado", 8.9));
    tierA.adicionarItem(Item("Lavanda Francesa", "Equilibrio perfeito entre frescor herbal e suavidade floral relaxante.", "Herbal / Floral", 8.8));
    tierA.adicionarItem(Item("Casca de Laranja Bahia", "Explosao citrica alegre, solar e revitalizante.", "Citrico", 8.7));
    tierA.adicionarItem(Item("Livro Antigo", "Mistura unica de lignina, celulose envelhecida e leve toque de baunilha.", "Amadeirado / Seco", 8.6));

    tierB.adicionarItem(Item("Hortela-Pimenta", "Frescor mentolado gelido que limpa os sentidos rapidamente.", "Herbal", 8.0));
    tierB.adicionarItem(Item("Grama Recem-Cortada", "Notas verdes vibrantes de clorofila em tardes ensolaradas.", "Verde / Herbal", 7.8));
    tierB.adicionarItem(Item("Alecrim Fresco", "Aroma resinoso, mediterraneo e estimulante para o foco.", "Aromatico", 7.7));
    tierB.adicionarItem(Item("Coco Queimado", "Tropical, lacteo e tostado; remete a sobremesas artesanais.", "Gourmand / Tropical", 7.5));
    tierB.adicionarItem(Item("Chuva de Eucalipto", "Vapor balsamico que abre as vias respiratorias com intensidade.", "Herbal / Balsamico", 7.4));

    tierC.adicionarItem(Item("Patchouli Terroso", "Profundo e umido; excelente em misturas, mas pesado puro.", "Amadeirado / Terroso", 6.2));
    tierC.adicionarItem(Item("Incenso de Cravo", "Especiado denso e esfumacado que pode dominar o ambiente.", "Especiado / Resinoso", 5.9));
    tierC.adicionarItem(Item("Pipoca de Manteiga", "Delicioso no cinema, porem persistente demais em locais fechados.", "Gourmand", 5.6));
    tierC.adicionarItem(Item("Maresia Intensa", "Salino e ozonico; agradavel na praia, mas metalico em excesso.", "Aquatico / Salino", 5.4));

    tierD.adicionarItem(Item("Algodao-Doce Sintetico", "Acucar queimado artificial que causa fadiga olfativa rapida.", "Gourmand Sintetico", 3.8));
    tierD.adicionarItem(Item("Naftalina", "Cheiro quimico penetrante associado a guarda-roupas antigos.", "Quimico", 2.5));
    tierD.adicionarItem(Item("Gasolina no Posto", "Hidrocarbonetos volateis; curioso por segundos, toxico depois.", "Industrial", 2.0));

    tiers.push_back(tierS);
    tiers.push_back(tierA);
    tiers.push_back(tierB);
    tiers.push_back(tierC);
    tiers.push_back(tierD);
}

std::string TierList::getTitulo() const { return titulo; }
std::string TierList::getSubtitulo() const { return subtitulo; }
const std::vector<Tier>& TierList::getTiers() const { return tiers; }
size_t TierList::getQuantidadeTiers() const { return tiers.size(); }

Tier* TierList::getTierMutavel(size_t indice) {
    if (indice >= tiers.size()) return nullptr;
    return &tiers[indice];
}

void TierList::setTitulo(const std::string& novoTitulo) {
    if (!novoTitulo.empty()) titulo = novoTitulo;
}

void TierList::setSubtitulo(const std::string& novoSubtitulo) {
    if (!novoSubtitulo.empty()) subtitulo = novoSubtitulo;
}

bool TierList::moverItem(size_t tierOrigem, size_t indiceItem, size_t tierDestino) {
    if (tierOrigem >= tiers.size() || tierDestino >= tiers.size()) return false;
    const auto& itensOrigem = tiers[tierOrigem].getItens();
    if (indiceItem >= itensOrigem.size()) return false;

    Item itemCopia = itensOrigem[indiceItem];
    tiers[tierOrigem].removerItem(indiceItem);
    tiers[tierDestino].adicionarItem(itemCopia);
    return true;
}

void TierList::ordenarTodosOsTiers(bool porNota) {
    for (auto& tier : tiers) {
        if (porNota) tier.ordenarPorNotaDecrescente();
        else tier.ordenarPorNomeAlfabetico();
    }
}

bool TierList::salvarEmArquivo(const std::string& caminhoArquivo) const {
    std::ofstream arquivo(caminhoArquivo);
    if (!arquivo.is_open()) return false;

    arquivo << "TITLE|" << titulo << "|" << subtitulo << "\n";
    for (size_t i = 0; i < tiers.size(); ++i) {
        arquivo << "TIER|" << i << "|" << tiers[i].getNome() << "|"
                << tiers[i].getDescricao() << "|" << tiers[i].getCorHex() << "\n";
        for (const auto& item : tiers[i].getItens()) {
            arquivo << "ITEM|" << i << "|" << item.getNome() << "|"
                    << item.getDescricao() << "|" << item.getFamiliaOlfativa() << "|"
                    << item.getNota() << "\n";
        }
    }
    return true;
}

bool TierList::carregarDeArquivo(const std::string& caminhoArquivo) {
    std::ifstream arquivo(caminhoArquivo);
    if (!arquivo.is_open()) return false;

    std::vector<Tier> novosTiers;
    std::string novoTitulo = titulo;
    std::string novoSubtitulo = subtitulo;
    std::string linha;

    while (std::getline(arquivo, linha)) {
        std::stringstream ss(linha);
        std::string tipo;
        std::getline(ss, tipo, '|');

        if (tipo == "TITLE") {
            std::getline(ss, novoTitulo, '|');
            std::getline(ss, novoSubtitulo, '|');
        } else if (tipo == "TIER") {
            std::string idxStr, nome, desc, cor;
            std::getline(ss, idxStr, '|');
            std::getline(ss, nome, '|');
            std::getline(ss, desc, '|');
            std::getline(ss, cor, '|');
            if (novosTiers.size() < 5) {
                novosTiers.emplace_back(nome, desc, cor);
            }
        } else if (tipo == "ITEM") {
            std::string idxStr, nome, desc, familia, notaStr;
            std::getline(ss, idxStr, '|');
            std::getline(ss, nome, '|');
            std::getline(ss, desc, '|');
            std::getline(ss, familia, '|');
            std::getline(ss, notaStr, '|');
            size_t idx = std::stoul(idxStr);
            if (idx < novosTiers.size()) {
                novosTiers[idx].adicionarItem(Item(nome, desc, familia, std::stod(notaStr)));
            }
        }
    }

    if (novosTiers.empty()) return false;
    titulo = novoTitulo;
    subtitulo = novoSubtitulo;
    tiers = novosTiers;
    return true;
}

void TierList::restaurarPadrao() {
    carregarDadosIniciaisAromas();
}

int TierList::getTotalItens() const {
    int total = 0;
    for (const auto& t : tiers) total += static_cast<int>(t.getQuantidadeItens());
    return total;
}

double TierList::getMediaGeralNotas() const {
    int total = getTotalItens();
    if (total == 0) return 0.0;
    double soma = 0.0;
    for (const auto& t : tiers) {
        for (const auto& item : t.getItens()) soma += item.getNota();
    }
    return soma / total;
}

const Item* TierList::getItemMelhorAvaliado() const {
    const Item* melhor = nullptr;
    for (const auto& t : tiers) {
        for (const auto& item : t.getItens()) {
            if (!melhor || item.getNota() > melhor->getNota()) {
                melhor = &item;
            }
        }
    }
    return melhor;
}