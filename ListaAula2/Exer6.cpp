#include <iostream>
using namespace std;

const double pi = 3.14159;

namespace Geometria{

    namespace Retangulo{

        double calcularArea(double b, double h) {
            return b * h;
            }
        }
    }

namespace Geometria{

    namespace Circulo{

        double calcularArea(double r) {
            return  pi * r * r;
        }


    }
}

int main(){


    cout << "Area retangulo via nome totalmente qualificado: " << Geometria::Retangulo::calcularArea(5, 3) << endl;
    cout << "Area circulo via nome totalmente qualificado: " << Geometria::Circulo::calcularArea(2) << endl;


    using Geometria::Retangulo::calcularArea;
    cout << "Area retangulo via declaração using especifica: " << calcularArea(10, 5) << endl;
    using Geometria::Circulo::calcularArea;
    cout << "Area Circulo via declaração using especifica: " << calcularArea(4)<< endl;


        
    using namespace Geometria::Retangulo;
    cout << "Area retangulo via diretiva using namespace: " <<  calcularArea(8, 9) << endl;
    using namespace Geometria::Circulo;
    cout << "Area Circulo via diretiva using namespace: " <<  calcularArea(3) << endl;
    
    

return 0;

}





    



