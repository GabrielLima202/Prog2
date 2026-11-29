#include <iostream>

namespace Cadastro {

    void Cadastro() { std::cout << "Cadastro: " << std::endl; }
}


namespace Relatorio {

    void Relatorio() { std::cout << "Relatorio: " << std::endl; }
}

int main() {

    //Cadastro :: Cadastro();

    using Cadastro::Cadastro;
    Cadastro();


    Relatorio :: Relatorio();

    //using Relatorio::Relatorio;
    //Relatorio();



    return 0;
}


/*a diretiva using namespace introduz todos os nomes de um
domínio no escopo atual, simplificando a escrita, mas elevando o risco de
colisões textuais. A declaração using pontual, que importa apenas
um elemento específico, equilibrando a conveniência sintática com a segurança
do isolamento de escopo.


*/