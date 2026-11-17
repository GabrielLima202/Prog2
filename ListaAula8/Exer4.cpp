class Exemplo {

public:

    int* valor;

    Exemplo(int v) {
        valor = new int(v);
    }
};

/*

a = 10
b = a

Isso pode causar, perca de dados, falhas na hora de rodar os ponteiros etc.

a copia profunda gera uma nova area para a memoria e deixa o conteudo la evitando essa falhas.



*/