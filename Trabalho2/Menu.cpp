#include "Menu.hpp"
#include <iostream>
#include <iomanip>
#include <limits>

int Menu::lerInteiro(const std::string& prompt, int min, int max) {
    int valor;
    while (true) {
        std::cout << prompt;
        if (std::cin >> valor && valor >= min && valor <= max) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return valor;
        }
        std::cout << "  [!] Entrada invalida. Digite um numero entre " << min << " e " << max << ".\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

double Menu::lerDouble(const std::string& prompt, double min, double max) {
    double valor;
    while (true) {
        std::cout << prompt;
        if (std::cin >> valor && valor >= min && valor <= max) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return valor;
        }
        std::cout << "  [!] Nota invalida. Digite um valor entre " << min << " e " << max << ".\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

std::string Menu::lerTextoNaoVazio(const std::string& prompt) {
    std::string texto;
    while (true) {
        std::cout << prompt;
        std::getline(std::cin, texto);
        if (!texto.empty()) return texto;
        std::cout << "  [!] O texto nao pode ficar vazio.\n";
    }
}

void Menu::exibirTierList() const {
    std::cout << "\n====================================================================\n";
    std::cout << "  " << tierList.getTitulo() << "\n";
    std::cout << "  " << tierList.getSubtitulo() << "\n";
    std::cout << "====================================================================\n";

    const auto& tiers = tierList.getTiers();
    for (size_t i = 0; i < tiers.size(); ++i) {
        std::cout << "\n[" << (i + 1) << "] " << tiers[i].getNome()
                  << " (" << tiers[i].getCorHex() << ") - " << tiers[i].getDescricao() << "\n";
        std::cout << "--------------------------------------------------------------------\n";

        const auto& itens = tiers[i].getItens();
        if (itens.empty()) {
            std::cout << "    (Nenhum aroma neste tier)\n";
        } else {
            for (size_t j = 0; j < itens.size(); ++j) {
                std::cout << "    " << (j + 1) << ". " << itens[j].getNome()
                          << " [" << itens[j].getFamiliaOlfativa() << "] - Nota: "
                          << std::fixed << std::setprecision(1) << itens[j].getNota() << "\n"
                          << "       -> " << itens[j].getDescricao() << "\n";
            }
        }
    }
    std::cout << "\nTotal de aromas cadastrados: " << tierList.getTotalItens() << "\n";
}

void Menu::adicionarItem() {
    exibirTierList();
    int tIdx = lerInteiro("\nEscolha o numero do Tier de destino (1 a 5): ", 1, static_cast<int>(tierList.getQuantidadeTiers())) - 1;
    std::string nome = lerTextoNaoVazio("Nome do aroma: ");
    std::string familia = lerTextoNaoVazio("Familia olfativa (ex: Citrico, Floral, Amadeirado, Gourmand): ");
    std::string desc = lerTextoNaoVazio("Descricao sensorial / justificativa: ");
    double nota = lerDouble("Nota olfativa (0.0 a 10.0): ", 0.0, 10.0);

    Tier* tier = tierList.getTierMutavel(tIdx);
    if (tier) {
        tier->adicionarItem(Item(nome, desc, familia, nota));
        std::cout << "  [+] Aroma '" << nome << "' adicionado com sucesso!\n";
    }
}

void Menu::removerItem() {
    exibirTierList();
    int tIdx = lerInteiro("\nNumero do Tier do item a remover (1 a 5): ", 1, static_cast<int>(tierList.getQuantidadeTiers())) - 1;
    Tier* tier = tierList.getTierMutavel(tIdx);
    if (!tier || tier->getQuantidadeItens() == 0) {
        std::cout << "  [!] Este tier esta vazio.\n";
        return;
    }
    int iIdx = lerInteiro("Numero do item a remover: ", 1, static_cast<int>(tier->getQuantidadeItens())) - 1;
    if (tier->removerItem(iIdx)) {
        std::cout << "  [-] Item removido com sucesso!\n";
    }
}

void Menu::moverItem() {
    exibirTierList();
    int tOrig = lerInteiro("\nTier de ORIGEM (1 a 5): ", 1, static_cast<int>(tierList.getQuantidadeTiers())) - 1;
    Tier* tier = tierList.getTierMutavel(tOrig);
    if (!tier || tier->getQuantidadeItens() == 0) {
        std::cout << "  [!] Tier de origem vazio.\n";
        return;
    }
    int iIdx = lerInteiro("Numero do item que deseja mover: ", 1, static_cast<int>(tier->getQuantidadeItens())) - 1;
    int tDest = lerInteiro("Tier de DESTINO (1 a 5): ", 1, static_cast<int>(tierList.getQuantidadeTiers())) - 1;

    if (tierList.moverItem(tOrig, iIdx, tDest)) {
        std::cout << "  [>] Aroma movido com sucesso!\n";
    }
}

void Menu::editarItem() {
    exibirTierList();
    int tIdx = lerInteiro("\nNumero do Tier do item (1 a 5): ", 1, static_cast<int>(tierList.getQuantidadeTiers())) - 1;
    Tier* tier = tierList.getTierMutavel(tIdx);
    if (!tier || tier->getQuantidadeItens() == 0) {
        std::cout << "  [!] Tier vazio.\n";
        return;
    }
    int iIdx = lerInteiro("Numero do item a editar: ", 1, static_cast<int>(tier->getQuantidadeItens())) - 1;
    Item* item = tier->getItemMutavel(iIdx);

    std::cout << "\nEditando: " << item->getNome() << "\n";
    item->setNome(lerTextoNaoVazio("Novo nome: "));
    item->setFamiliaOlfativa(lerTextoNaoVazio("Nova familia olfativa: "));
    item->setDescricao(lerTextoNaoVazio("Nova descricao: "));
    item->setNota(lerDouble("Nova nota (0.0 a 10.0): ", 0.0, 10.0));
    std::cout << "  [*] Item atualizado com sucesso!\n";
}

void Menu::alterarNotaItem() {
    exibirTierList();
    int tIdx = lerInteiro("\nNumero do Tier do aroma (1 a 5): ", 1, static_cast<int>(tierList.getQuantidadeTiers())) - 1;
    Tier* tier = tierList.getTierMutavel(tIdx);
    if (!tier || tier->getQuantidadeItens() == 0) {
        std::cout << "  [!] Tier vazio.\n";
        return;
    }

    int iIdx = lerInteiro("Numero do aroma para alterar a nota: ", 1, static_cast<int>(tier->getQuantidadeItens())) - 1;
    Item* item = tier->getItemMutavel(iIdx);

    std::cout << "\nAroma selecionado: " << item->getNome()
              << " (Nota atual: " << std::fixed << std::setprecision(1) << item->getNota() << ")\n";

    double novaNota = lerDouble("Digite a nova nota (0.0 a 10.0): ", 0.0, 10.0);
    item->setNota(novaNota);

    int reordenar = lerInteiro("Deseja reordenar os tiers por nota agora para atualizar o 1o lugar? (1 = Sim, 2 = Nao): ", 1, 2);
    if (reordenar == 1) {
        tierList.ordenarTodosOsTiers(true);
        std::cout << "  [*] Nota atualizada e ranking reordenado por nota!\n";
    } else {
        std::cout << "  [*] Nota atualizada com sucesso!\n";
    }
}

void Menu::editarTier() {
    exibirTierList();
    int tIdx = lerInteiro("\nNumero do Tier a personalizar (1 a 5): ", 1, static_cast<int>(tierList.getQuantidadeTiers())) - 1;
    Tier* tier = tierList.getTierMutavel(tIdx);
    if (!tier) return;

    std::cout << "\nEditando Tier: " << tier->getNome() << "\n";
    tier->setNome(lerTextoNaoVazio("Novo nome do Tier (ex: S - Divino): "));
    tier->setDescricao(lerTextoNaoVazio("Nova descricao da faixa: "));
    tier->setCorHex(lerTextoNaoVazio("Nova cor em Hexadecimal (ex: #8E44AD): "));
    std::cout << "  [*] Tier atualizado com sucesso!\n";
}

void Menu::ordenarTiers() {
    int op = lerInteiro("\nOrdenar todos os Tiers por:\n  1. Nota (maior para menor)\n  2. Nome (ordem alfabetica)\nOpcao: ", 1, 2);
    tierList.ordenarTodosOsTiers(op == 1);
    std::cout << "  [*] Todos os tiers foram reordenados!\n";
}

void Menu::gerenciarArquivo() {
    int op = lerInteiro("\nPersistencia de Dados:\n  1. Salvar TierList atual em arquivo\n  2. Carregar TierList salva\n  3. Restaurar dados iniciais de Aromas\nOpcao: ", 1, 3);
    if (op == 1) {
        if (tierList.salvarEmArquivo("tierlist_aromas.dat"))
            std::cout << "  [OK] Salvo em 'tierlist_aromas.dat'.\n";
        else
            std::cout << "  [!] Erro ao salvar arquivo.\n";
    } else if (op == 2) {
        if (tierList.carregarDeArquivo("tierlist_aromas.dat"))
            std::cout << "  [OK] TierList carregada com sucesso!\n";
        else
            std::cout << "  [!] Arquivo 'tierlist_aromas.dat' nao encontrado.\n";
    } else {
        tierList.restaurarPadrao();
        std::cout << "  [OK] TierList padrao de Aromas restaurada.\n";
    }
}

void Menu::exportarParaPDF() {
    std::cout << "\nEscolha a Identidade Visual do PDF:\n"
              << "  1. Dinamico pelo Aroma #1 (Muda automaticamente conforme o lider do Tier S!)\n"
              << "  2. Noturno \n"
              << "  3. Frias\n"
              << "  4. Vibrantes\n";
    int temaOp = lerInteiro("Identidade desejada (1 a 4): ", 1, 4);

    std::cout << "\nEscolha a Diagramacao (Layout) das Paginas:\n"
              << "  1. 2 colunas equilibradas\n"
              << "  2. 3 colunas estilo catalogo\n"
              << "  3. Faixas horizontais amplas\n";
    int layoutOp = lerInteiro("Layout desejado (1 a 3): ", 1, 3);

    TemaVisualPDF tema = static_cast<TemaVisualPDF>(temaOp);
    LayoutPDF layout = static_cast<LayoutPDF>(layoutOp);

    std::string nomePDF = "TierList_Aromas.pdf";
    std::cout << "Gerando documento estilizado...\n";

    if (geradorPDF.exportar(tierList, nomePDF, tema, layout)) {
        std::cout << "  [SUCESSO] PDF gerado como '" << nomePDF << "' na pasta do projeto!\n";
    } else {
        std::cout << "  [AVISO] Nao foi possivel invocar o Edge/Chrome automaticamente.\n"
                  << "          O arquivo 'tierlist_aromas_render.html' foi gerado: abra-o no navegador e salve como PDF (Ctrl+P).\n";
    }
}

void Menu::executar() {
    int opcao = -1;
    while (opcao != 0) {
        std::cout << "\n================ MENU - TIER LIST DE AROMAS ================\n"
                  << "  1. Visualizar TierList atual\n"
                  << "  2. Adicionar novo aroma a um tier\n"
                  << "  3. Remover um aroma\n"
                  << "  4. Mover aroma entre tiers\n"
                  << "  5. Editar todos os dados de um aroma\n"
                  << "  6. Alterar nota de um aroma \n"
                  << "  7. Renomear tier ou alterar cor/descricao\n"
                  << "  8. Ordenar aromas dentro dos tiers \n"
                  << "  9. Salvar / Carregar / Restaurar TierList\n"
                  << " 10. Gerar PDF \n"
                  << "  0. Sair\n"
                  << "============================================================\n";

        opcao = lerInteiro("Escolha uma opcao: ", 0, 10);

        switch (opcao) {
            case 1: exibirTierList(); break;
            case 2: adicionarItem(); break;
            case 3: removerItem(); break;
            case 4: moverItem(); break;
            case 5: editarItem(); break;
            case 6: alterarNotaItem(); break;
            case 7: editarTier(); break;
            case 8: ordenarTiers(); break;
            case 9: gerenciarArquivo(); break;
            case 10: exportarParaPDF(); break;
            case 0: std::cout << "Encerrando programa.\n"; break;
        }
    }
}