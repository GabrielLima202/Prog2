#include <iostream>

namespace  {

    void anonimo() { std::cout << "anonimo" << std::endl; }
}


int main() {

    anonimo();

    return 0;
}


/* ele estringe a visibilidade de
todas as suas entidades exclusivamente ao arquivo de código-fonte onde foi
declarado. */
