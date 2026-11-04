#include <iostream>
using namespace std;

class Termometro {

private:

    double temperaturaCelsius;


public:

    Termometro() {
        temperaturaCelsius = 25.0;
    }

    void setTemperatura(double novaTemperatura){
        if(novaTemperatura < -273.15){
            cout << "Temperatura invalida" << endl;
        }
            else{
                temperaturaCelsius = novaTemperatura;
            }  
    }

    double getTemperatura(){
        
        return temperaturaCelsius;
    }

    double getTemperaturaFahrenheit(){
        
       return ((temperaturaCelsius * 9) / 5) + 32;  
    }
};


int main() {    

    Termometro temp1;

    cout << "Temperatura em graus celsius e: " << temp1.getTemperatura()  << endl;
    cout << "Temperatura em graus fahrenheit e: " << temp1.getTemperaturaFahrenheit() << endl;



    return 0;
}