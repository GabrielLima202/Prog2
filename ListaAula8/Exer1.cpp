#include <iostream>
using namespace std;

class MatrizDinamica {

private:

    int linhas, colunas;
    int **matriz;

public:

    MatrizDinamica(int l, int c) {

        linhas = l;
        colunas = c;

        matriz = new int*[linhas];

        for (int i = 0; i < linhas; i++) {
            matriz[i] = new int[colunas]{};
        }
    }

    MatrizDinamica(const MatrizDinamica& outra) {

        linhas = outra.linhas;
        colunas = outra.colunas;

        matriz = new int*[linhas];

        for (int i = 0; i < linhas; i++) {
            
            matriz[i] = new int[colunas];

            for (int j = 0; j < colunas; j++) {
                matriz[i][j] = outra.matriz[i][j];
            }
        }
    }

    void preencher(int valor) {
        
        for (int i = 0; i < linhas; i++) {
            for (int j = 0; j < colunas; j++) {
                matriz[i][j] = valor;
            }
        }
    }

    void alterar(int l, int c, int valor) {
        matriz[l][c] = valor;
    }

    void exibir() {

        for (int i = 0; i < linhas; i++) {
            for (int j = 0; j < colunas; j++) {
                cout << matriz[i][j] << " ";
            }
            cout << endl;
        }
    }

    ~MatrizDinamica() {

        for (int i = 0; i < linhas; i++) {
            delete[] matriz[i];
        }

        delete[] matriz;
    }
};

int main() {
    
    MatrizDinamica original(2, 2);

    original.preencher(5);

    MatrizDinamica copia = original;

    copia.alterar(0, 0, 99);

    cout << "Matriz original:\n";
    original.exibir();

    cout << "\nMatriz copiada:\n";
    copia.exibir();

    return 0;
}