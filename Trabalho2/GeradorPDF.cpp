#include "GeradorPDF.hpp"
#include <fstream>
#include <sstream>
#include <iomanip>
#include <cstdlib>
#include <algorithm>

std::string GeradorPDF::escaparHTML(const std::string& texto) const {
    std::string saida;
    for (char c : texto) {
        switch (c) {
            case '&': saida += "&amp;"; break;
            case '<': saida += "&lt;"; break;
            case '>': saida += "&gt;"; break;
            case '"': saida += "&quot;"; break;
            default: saida += c; break;
        }
    }
    return saida;
}

std::string GeradorPDF::obterIconeFamilia(const std::string& familia) const {
    std::string lower = familia;
    std::transform(lower.begin(), lower.end(), lower.begin(), ::tolower);

    if (lower.find("citric") != std::string::npos || lower.find("aquat") != std::string::npos) return "&#127818;";
    if (lower.find("floral") != std::string::npos) return "&#127800;";
    if (lower.find("madeir") != std::string::npos || lower.find("terros") != std::string::npos) return "&#127794;";
    if (lower.find("gourmand") != std::string::npos || lower.find("doce") != std::string::npos || lower.find("torrad") != std::string::npos) return "&#9749;";
    if (lower.find("herbal") != std::string::npos || lower.find("verde") != std::string::npos || lower.find("aromat") != std::string::npos) return "&#127807;";
    if (lower.find("especi") != std::string::npos) return "&#10024;";
    return "&#129514;";
}

const Item* GeradorPDF::obterAromaPrimeiroLugar(const TierList& tierList) const {
    for (const auto& tier : tierList.getTiers()) {
        if (!tier.getItens().empty()) {
            return &tier.getItens().front();
        }
    }
    return nullptr;
}

GeradorPDF::PaletaVisual GeradorPDF::definirPaletaPorAroma(const Item* campeao) const {
    if (!campeao) return definirPaletaFixa(TemaVisualPDF::PERFUMARIA_NOTURNA);

    std::string lower = campeao->getFamiliaOlfativa();
    std::transform(lower.begin(), lower.end(), lower.begin(), ::tolower);


    if (lower.find("gourmand") != std::string::npos || lower.find("torrad") != std::string::npos || lower.find("doce") != std::string::npos) {
        return {
            "EDICAO TORREFACAO & PATISSERIE",
            "#1B120C", "#281B12", "#F7EFE6", "#CBB8A6", "#4A3324",
            "linear-gradient(135deg, #4E2A14 0%, #1E0F07 100%)",
            "#E09F5A",
            "<svg viewBox='0 0 100 100' width='110' height='110' opacity='0.14'><circle cx='50' cy='50' r='42' fill='none' stroke='#E09F5A' stroke-width='4'/><path d='M30 60 Q50 20 70 60' fill='none' stroke='#E09F5A' stroke-width='4'/></svg>"
        };
    }


    if (lower.find("floral") != std::string::npos || lower.find("oriental") != std::string::npos) {
        return {
            "EDICAO ATELIER HAUTE PARFUMERIE",
            "#1F111A", "#2D1926", "#FDF2F8", "#D6B4C8", "#522E45",
            "linear-gradient(135deg, #6B214A 0%, #260C1B 100%)",
            "#F2A6C8",
            "<svg viewBox='0 0 100 100' width='110' height='110' opacity='0.15'><polygon points='50,10 63,38 92,38 69,56 78,85 50,68 22,85 31,56 8,38 37,38' fill='none' stroke='#F2A6C8' stroke-width='3'/></svg>"
        };
    }


    if (lower.find("herbal") != std::string::npos || lower.find("verde") != std::string::npos || lower.find("aromat") != std::string::npos) {
        return {
            "EDICAO HERBARIO & BOTANICA PURA",
            "#EEF4EE", "#FFFFFF", "#182B1E", "#4A6653", "#C5D8C8",
            "linear-gradient(135deg, #1F5C38 0%, #10331E 100%)",
            "#3B945E",
            "<svg viewBox='0 0 100 100' width='110' height='110' opacity='0.16'><path d='M20 80 C20 30, 80 20, 80 20 C80 20, 70 80, 20 80 Z' fill='none' stroke='#FFFFFF' stroke-width='4'/></svg>"
        };
    }


    if (lower.find("citric") != std::string::npos || lower.find("aquat") != std::string::npos || lower.find("salin") != std::string::npos) {
        return {
            "EDICAO COSTA MEDITERRANEA & SOLAR",
            "#F2F7FA", "#FFFFFF", "#102A3D", "#486880", "#C7DCEB",
            "linear-gradient(135deg, #0E5A8A 0%, #08324F 100%)",
            "#F28C28",
            "<svg viewBox='0 0 100 100' width='110' height='110' opacity='0.16'><circle cx='50' cy='50' r='35' fill='none' stroke='#F28C28' stroke-width='4'/><line x1='50' y1='15' x2='50' y2='85' stroke='#F28C28' stroke-width='2'/><line x1='15' y1='50' x2='85' y2='50' stroke='#F28C28' stroke-width='2'/></svg>"
        };
    }


    return {
        "EDICAO RESERVA FLORESTAL & AMBAR",
        "#F7EFE4", "#FFFDF9", "#2E1E12", "#694D38", "#DECBB4",
        "linear-gradient(135deg, #5E3719 0%, #2E1909 100%)",
        "#C87D32",
        "<svg viewBox='0 0 100 100' width='110' height='110' opacity='0.16'><rect x='22' y='22' width='56' height='56' rx='8' fill='none' stroke='#E8B878' stroke-width='4' transform='rotate(15 50 50)'/></svg>"
    };
}

GeradorPDF::PaletaVisual GeradorPDF::definirPaletaFixa(TemaVisualPDF tema) const {
    if (tema == TemaVisualPDF::BOTANICO_CLARO) {
        return {
            "FRIAS",
            "#F4F7F2", "#FFFFFF", "#1E2D24", "#52665A", "#D5E0D7",
            "linear-gradient(135deg, #2D5A3C 0%, #1B3B26 100%)",
            "#4A9E68", ""
        };
    }
    if (tema == TemaVisualPDF::PERGAMINHO_AMBAR) {
        return {
            "VIBRANTES",
            "#FAF3E6", "#FFFDF9", "#3B2818", "#73573E", "#E3D2B9",
            "linear-gradient(135deg, #7C4419 0%, #4A250B 100%)",
            "#C87D32", ""
        };
    }
    return {
        "NOTURNO",
        "#121016", "#1E1B24", "#F5F0EB", "#B8AFC0", "#332D3D",
        "linear-gradient(135deg, #2C1E38 0%, #16121E 100%)",
        "#D4AF37", ""
    };
}

std::string GeradorPDF::gerarCSS(const PaletaVisual& p, LayoutPDF layout) const {
    std::string gridCols = "repeat(2, 1fr)";
    std::string cardPadding = "10px 12px";
    std::string tierDirection = "row";
    std::string badgeWidth = "145px";

    if (layout == LayoutPDF::GRADE_LABORATORIO_COMPACTA) {
        gridCols = "repeat(3, 1fr)";
        cardPadding = "8px 9px";
        badgeWidth = "125px";
    } else if (layout == LayoutPDF::LISTA_DETALHADA_REVISTA) {
        gridCols = "1fr";
        tierDirection = "column";
        badgeWidth = "100%";
    }

    std::ostringstream css;
    css << R"(
        @page { size: A4; margin: 12mm; }
        * { box-sizing: border-box; margin: 0; padding: 0; }
        body {
            font-family: 'Segoe UI', Tahoma, Geneva, Verdana, sans-serif;
            background-color: )" << p.bgBody << R"(;
            color: )" << p.textPrimary << R"(;
            -webkit-print-color-adjust: exact;
            print-color-adjust: exact;
        }
        .capa-header {
            position: relative;
            overflow: hidden;
            background: )" << p.headerGrad << R"(;
            color: #FFFFFF;
            padding: 26px 30px;
            border-radius: 12px;
            margin-bottom: 18px;
            border-bottom: 4px solid )" << p.accentColor << R"(;
            display: flex;
            justify-content: space-between;
            align-items: center;
            gap: 16px;
        }
        .capa-info { flex: 1; z-index: 2; }
        .capa-tag {
            font-size: 10.5px;
            letter-spacing: 2.2px;
            text-transform: uppercase;
            color: )" << p.accentColor << R"(;
            font-weight: bold;
            margin-bottom: 6px;
        }
        .capa-header h1 { font-size: 24px; margin-bottom: 6px; }
        .capa-header p { font-size: 12.5px; opacity: 0.9; }
        .campeao-box {
            z-index: 2;
            background: rgba(255, 255, 255, 0.12);
            border: 1px solid )" << p.accentColor << R"(;
            border-radius: 10px;
            padding: 12px 16px;
            min-width: 210px;
            max-width: 240px;
            text-align: right;
        }
        .campeao-lbl {
            font-size: 10px;
            text-transform: uppercase;
            letter-spacing: 1.5px;
            color: )" << p.accentColor << R"(;
            font-weight: bold;
        }
        .campeao-nome { font-size: 15px; font-weight: bold; margin: 4px 0 2px 0; }
        .campeao-fam { font-size: 11px; opacity: 0.85; }
        .watermark { position: absolute; right: 215px; top: 8px; z-index: 1; pointer-events: none; }

        .tier-row {
            display: flex;
            flex-direction: )" << tierDirection << R"(;
            background-color: )" << p.bgCard << R"(;
            border: 1px solid )" << p.borderCol << R"(;
            border-radius: 10px;
            margin-bottom: 14px;
            overflow: hidden;
            page-break-inside: avoid;
        }
        .tier-badge {
            width: )" << badgeWidth << R"(;
            min-width: )" << badgeWidth << R"(;
            padding: 14px 12px;
            color: #FFFFFF;
            display: flex;
            flex-direction: column;
            justify-content: center;
            align-items: )" << (layout == LayoutPDF::LISTA_DETALHADA_REVISTA ? "flex-start" : "center") << R"(;
            text-align: )" << (layout == LayoutPDF::LISTA_DETALHADA_REVISTA ? "left" : "center") << R"(;
            text-shadow: 0 1px 2px rgba(0,0,0,0.45);
        }
        .tier-badge h2 { font-size: 16px; margin-bottom: 4px; }
        .tier-badge span { font-size: 11px; line-height: 1.3; opacity: 0.95; }

        .tier-items {
            flex: 1;
            padding: 12px;
            display: grid;
            grid-template-columns: )" << gridCols << R"(;
            gap: 10px;
        }
        .item-card {
            border: 1px solid )" << p.borderCol << R"(;
            border-left: 3px solid )" << p.accentColor << R"(;
            border-radius: 8px;
            padding: )" << cardPadding << R"(;
            background-color: rgba(128,128,128,0.04);
        }
        .item-top {
            display: flex;
            justify-content: space-between;
            align-items: center;
            margin-bottom: 4px;
            gap: 6px;
        }
        .item-title { font-weight: 700; font-size: 12.5px; }
        .item-nota {
            font-size: 10.5px;
            font-weight: bold;
            padding: 2px 7px;
            border-radius: 12px;
            background-color: )" << p.accentColor << R"(;
            color: #14100A;
            white-space: nowrap;
        }
        .item-familia {
            font-size: 10.5px;
            color: )" << p.textSecondary << R"(;
            font-weight: 600;
            margin-bottom: 4px;
        }
        .item-desc {
            font-size: 11px;
            color: )" << p.textSecondary << R"(;
            line-height: 1.35;
        }

        .stats-page {
            page-break-before: always;
            background-color: )" << p.bgCard << R"(;
            border: 1px solid )" << p.borderCol << R"(;
            border-radius: 12px;
            padding: 26px;
        }
        .stats-page h2 {
            font-size: 20px;
            margin-bottom: 16px;
            border-bottom: 2px solid )" << p.accentColor << R"(;
            padding-bottom: 8px;
        }
        .stats-grid {
            display: grid;
            grid-template-columns: repeat(3, 1fr);
            gap: 14px;
            margin-bottom: 22px;
        }
        .stat-box {
            border: 1px solid )" << p.borderCol << R"(;
            border-radius: 8px;
            padding: 14px;
            text-align: center;
        }
        .stat-val {
            font-size: 20px;
            font-weight: bold;
            color: )" << p.accentColor << R"(;
            margin-bottom: 4px;
        }
        .stat-lbl { font-size: 12px; color: )" << p.textSecondary << R"(; }
        .bar-row { margin-bottom: 12px; }
        .bar-label {
            display: flex;
            justify-content: space-between;
            font-size: 13px;
            margin-bottom: 4px;
            font-weight: 600;
        }
        .bar-bg {
            width: 100%;
            height: 14px;
            background-color: rgba(128,128,128,0.18);
            border-radius: 7px;
            overflow: hidden;
        }
        .bar-fill { height: 100%; border-radius: 7px; }
    )";
    return css.str();
}

bool GeradorPDF::exportar(const TierList& tierList, const std::string& nomeArquivoPDF,
                          TemaVisualPDF tema, LayoutPDF layout) const {
    const std::string htmlTemp = "tierlist_aromas_render.html";
    std::ofstream html(htmlTemp);
    if (!html.is_open()) return false;

    const Item* primeiroLugar = obterAromaPrimeiroLugar(tierList);
    PaletaVisual paleta = (tema == TemaVisualPDF::DINAMICO_CAMPEAO)
                          ? definirPaletaPorAroma(primeiroLugar)
                          : definirPaletaFixa(tema);

    html << "<!DOCTYPE html><html lang=\"pt-BR\"><head><meta charset=\"UTF-8\">"
         << "<title>" << escaparHTML(tierList.getTitulo()) << "</title>"
         << "<style>" << gerarCSS(paleta, layout) << "</style></head><body>";

    html << "<div class=\"capa-header\">"
         << "<div class=\"watermark\">" << paleta.svgMarcaDagua << "</div>"
         << "<div class=\"capa-info\">"
         << "<div class=\"capa-tag\">" << escaparHTML(paleta.nomeColecao) << "</div>"
         << "<h1>" << escaparHTML(tierList.getTitulo()) << "</h1>"
         << "<p>" << escaparHTML(tierList.getSubtitulo()) << "</p>"
         << "</div>";

    if (primeiroLugar) {
        html << "<div class=\"campeao-box\">"
             << "<div class=\"campeao-lbl\">&#9733; TOP 1 DO RANKING</div>"
             << "<div class=\"campeao-nome\">" << escaparHTML(primeiroLugar->getNome()) << "</div>"
             << "<div class=\"campeao-fam\">" << escaparHTML(primeiroLugar->getFamiliaOlfativa())
             << " &bull; Nota " << std::fixed << std::setprecision(1) << primeiroLugar->getNota() << "</div>"
             << "</div>";
    }
    html << "</div>";

    // Faixas de Tiers
    for (const auto& tier : tierList.getTiers()) {
        html << "<div class=\"tier-row\">"
             << "<div class=\"tier-badge\" style=\"background-color:" << escaparHTML(tier.getCorHex()) << ";\">"
             << "<h2>" << escaparHTML(tier.getNome()) << "</h2>"
             << "<span>" << escaparHTML(tier.getDescricao()) << "</span>"
             << "</div><div class=\"tier-items\">";

        if (tier.getItens().empty()) {
            html << "<p style=\"opacity:0.6; font-size:12px;\">Nenhum aroma classificado neste nivel.</p>";
        } else {
            for (const auto& item : tier.getItens()) {
                html << "<div class=\"item-card\">"
                     << "<div class=\"item-top\">"
                     << "<span class=\"item-title\">" << obterIconeFamilia(item.getFamiliaOlfativa()) << " "
                     << escaparHTML(item.getNome()) << "</span>"
                     << "<span class=\"item-nota\">" << std::fixed << std::setprecision(1) << item.getNota() << "</span>"
                     << "</div>"
                     << "<div class=\"item-familia\">Familia: " << escaparHTML(item.getFamiliaOlfativa()) << "</div>"
                     << "<div class=\"item-desc\">" << escaparHTML(item.getDescricao()) << "</div>"
                     << "</div>";
            }
        }
        html << "</div></div>";
    }


    int totalItens = tierList.getTotalItens();
    const Item* destaque = tierList.getItemMelhorAvaliado();

    html << "<div class=\"stats-page\">"
         << "<h2>Relatorio Estatistico da Tier List</h2>"
         << "<div class=\"stats-grid\">"
         << "<div class=\"stat-box\"><div class=\"stat-val\">" << totalItens << "</div><div class=\"stat-lbl\">Total de Aromas</div></div>"
         << "<div class=\"stat-box\"><div class=\"stat-val\">" << std::fixed << std::setprecision(2) << tierList.getMediaGeralNotas() << "</div><div class=\"stat-lbl\">Media Geral Olfativa</div></div>"
         << "<div class=\"stat-box\"><div class=\"stat-val\">" << (destaque ? escaparHTML(destaque->getNome()) : "-") << "</div><div class=\"stat-lbl\">Maior Nota Atribuida</div></div>"
         << "</div>";

    html << "<h3 style=\"margin-bottom:12px; font-size:15px;\">Distribuicao de Aromas por Tier</h3>";
    for (const auto& tier : tierList.getTiers()) {
        double pct = (totalItens > 0) ? (100.0 * tier.getQuantidadeItens() / totalItens) : 0.0;
        html << "<div class=\"bar-row\">"
             << "<div class=\"bar-label\"><span>" << escaparHTML(tier.getNome()) << "</span>"
             << "<span>" << tier.getQuantidadeItens() << " aromas (" << std::fixed << std::setprecision(1) << pct << "%)</span></div>"
             << "<div class=\"bar-bg\"><div class=\"bar-fill\" style=\"width:" << pct << "%; background-color:"
             << escaparHTML(tier.getCorHex()) << ";\"></div></div></div>";
    }

    html << "</div></body></html>";
    html.close();

#ifdef _WIN32
    std::string cmdEdge = "msedge --headless --disable-gpu --no-pdf-header-footer --print-to-pdf=\"" + nomeArquivoPDF + "\" \"" + htmlTemp + "\" >nul 2>&1";
    if (std::system(cmdEdge.c_str()) == 0) return true;

    std::string cmdChrome = "chrome --headless --disable-gpu --no-pdf-header-footer --print-to-pdf=\"" + nomeArquivoPDF + "\" \"" + htmlTemp + "\" >nul 2>&1";
    return (std::system(cmdChrome.c_str()) == 0);
#else
    std::string cmdLinux = "google-chrome --headless --disable-gpu --no-pdf-header-footer --print-to-pdf=\"" + nomeArquivoPDF + "\" \"" + htmlTemp + "\" >/dev/null 2>&1";
    if (std::system(cmdLinux.c_str()) == 0) return true;

    std::string cmdWk = "wkhtmltopdf \"" + htmlTemp + "\" \"" + nomeArquivoPDF + "\" >/dev/null 2>&1";
    return (std::system(cmdWk.c_str()) == 0);
#endif
}