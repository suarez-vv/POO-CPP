//Autor: Suárez, V.V.
#include <iostream>
using namespace std;

class Figura{
    public:
        virtual void dibujar() {cout << "\n\t Dibujando una figura generica.\n";};;
};

class Circulo : public Figura{
    public:
        void dibujar() override {cout << "\n\t Dibujando un circulo.\n";};
};

class Cuadrado: public Figura{
    public:
        void dibujar() override {cout << "\n\t Dibujando un cuadrado.\n";};;
};

int main(){
    Figura* f1 = new Circulo();
    Figura* f2 = new Cuadrado();

    f1->dibujar();  // Version de Circulo
    f2->dibujar();  // Version de Cuadrado

    delete f1;
    delete f2;

    return 0;
}