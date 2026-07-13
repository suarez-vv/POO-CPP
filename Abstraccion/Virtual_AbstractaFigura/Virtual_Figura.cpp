//Autor: Suárez, V.V.
#include <iostream>
using namespace std;

// Clase base abstracta
class Figura {
    public:
        virtual void dibujar() = 0; // Función virtual pura
        virtual double area() = 0; // También virtual pura
};

// Clase derivada: Círculo
class Circulo : public Figura {
    private:
        double radio;
    public:
        Circulo(double r) : radio(r) {}
        void dibujar() override {
            cout << "\n\t Dibujando un circulo " << endl;
        }
        double area() override {
            return 3.1416 * radio * radio;
        }
};
// Clase derivada: Cuadrado
class Cuadrado : public Figura {
    private:
        double lado;
    public:
        Cuadrado(double l) : lado(l) {}
        void dibujar() override {
            cout << "\n\t Dibujando un cuadrado " << endl;
        }
        double area() override {
            return lado * lado;
        }
};

int main() {
    Figura* f1 = new Circulo(5);
    Figura* f2 = new Cuadrado(3);
    f1->dibujar();
    cout << "\n\t Area: " << f1->area() << endl;
    f2->dibujar();
    cout << "\n\t Area: " << f2->area() << endl;
    delete f1;
    delete f2;

    return 0;
}