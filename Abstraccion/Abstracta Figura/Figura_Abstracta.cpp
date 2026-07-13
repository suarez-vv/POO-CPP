//Autor: Suárez, V.V.
#include <iostream>
using namespace std;
// Clase abstracta
class Figura {
    public:
        virtual void dibujar() = 0; // Virtual pura → interfaz obligatoria
        virtual double area() = 0;
};

// Clase concreta derivada
class Circulo : public Figura {
    private:
        double radio;
    public:
        Circulo(double r) : radio(r) {}
        void dibujar() override {
            cout << "\n\t Dibujando un circulo de radio " << radio << " " << endl;
        }
        double area() override {
            return 3.1416 * radio * radio;
        }
};

// Clase concreta derivada
class Rectangulo : public Figura {
    private:
        double base, altura;
    public:
        Rectangulo(double b, double h) : base(b), altura(h) {}
        void dibujar() override {
            cout << "\n\t Dibujando un rectangulo de " << base << "x" << altura << " " << endl;
        }
        double area() override {
            return base * altura;
        }
};

int main() {
    Figura* f1 = new Circulo(5);
    Figura* f2 = new Rectangulo(4, 6);
    f1->dibujar();
    cout << "\n\t Area: " << f1->area() << endl;
    f2->dibujar();
    cout << "\n\t Area: " << f2->area() << endl;
    delete f1;
    delete f2;

    return 0;
}