#include <iostream>
using namespace std;

int main() {

    int sequencia = 0;
    int maiorSequencia = 0;
    int abaixoMedia = 0;
    int soma = 0;
    int melhorDia = 0;
    int piorDia = 0;
    int media = 0;
    int dias[30] = {
        12, 47, 83,  5, 91, 34, 68, 23, 76, 14,
        55, 39,  8, 62, 97, 41, 19, 73, 28, 86,
         3, 50, 65, 31, 79, 44, 17, 99, 26, 71
    };

    // for para pecorrer o vetor e poder somar a producao de todos os dias.(ou seja para cada dia de i ate 30 soma = a soma + valor do dia de i)
    for (int i = 0; i < 30; i++) {


        soma += dias[i];

        // if se dia i > que dia melhorDia, melhorDia = i(isso para cada dia)
        if (dias[i] > dias[melhorDia]) {
            melhorDia = i;
        }

        // if se dia i < que dia piorDia, piorDia = i (isso para cada dia)
        if (dias[i] < dias[piorDia]) {
            piorDia = i;
        }
    }

    // apenas definindo a media 
    media = soma / 30;

    // if para comparar quais dias estiveram abaixo da media, e para cada dia aumentar em 1 para dias abaixo da media.
    for (int i = 0; i < 30; i++) {

        // Conta os dias abaixo da media
        if (dias[i] < media) {
            abaixoMedia++;
        }

        // if para comparar quais dias estiveram acima da media, e para cada dia aumentar em 1 para dias acima da media 
        if (dias[i] > media) {

            sequencia++;

            // if para mostrar quando sequencia de dias acima da media
            if (sequencia > maiorSequencia) {
                maiorSequencia = sequencia;
            }

        } else {

            // Reinicia quando a sequencia e interrompida
            sequencia = 0;
        }
    }

    cout << "\n==========================================" << endl;
    cout << "       RELATORIO DE PRODUCAO MENSAL       " << endl;
    cout << "==========================================" << endl;

    cout << "\n[ RESUMO DA PRODUCAO ]\n" << endl;

    cout << "Producao total: " << soma << endl;
    cout << "Producao media: " << media << endl;

    cout << "\n[ DESEMPENHO DOS DIAS ]\n" << endl;

    cout << "Melhor dia: " << melhorDia + 1
         << " (Producao: " << dias[melhorDia] << ")" << endl;

    cout << "Pior dia: " << piorDia + 1
         << " (Producao: " << dias[piorDia] << ")" << endl;

    cout << "\n[ ANALISE DE DESEMPENHO ]\n" << endl;

    cout << "Dias abaixo da media: " << abaixoMedia << endl;
    cout << "Maior sequencia acima da media: "
         << maiorSequencia << " dias" << endl;

    cout << "\n==========================================" << endl;
    cout << "             FIM DO RELATORIO             " << endl;
    cout << "==========================================\n" << endl;

    return 0;
}