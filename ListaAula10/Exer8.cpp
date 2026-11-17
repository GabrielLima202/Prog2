#include <iostream>
#include <vector>
#include <memory>
using namespace std;

class Notificacao {

public:

    virtual void enviar() = 0;

    virtual ~Notificacao() = default;
};

class Email : public Notificacao {

public:

    void enviar() override {
        cout << "Email." << endl;
    }
};

class SMS : public Notificacao {

public:

    void enviar() override {
        cout << "SMS." << endl;
    }
};

class NotificacaoPush : public Notificacao {

public:

    void enviar() override {
        cout << "Push." << endl;
    }
};

int main() {

    vector<unique_ptr<Notificacao>> notificacoes;

    notificacoes.push_back(make_unique<Email>());
    notificacoes.push_back(make_unique<SMS>());
    notificacoes.push_back(make_unique<NotificacaoPush>());

    for (auto& n : notificacoes) {
        n->enviar();
    }

    return 0;
}

/*
Herança: Email, SMS e NotificacaoPush herdam de Notificacao.

Abstração: Notificacao é uma classe abstrata com a função virtual pura enviar().

Polimorfismo dinâmico: cada classe executa sua própria implementação de enviar().

Override: indica a sobrescrita do método da classe base.

Princípio Aberto/Fechado: podemos adicionar novos tipos de notificações sem modificar a estrutura principal do programa.

*/