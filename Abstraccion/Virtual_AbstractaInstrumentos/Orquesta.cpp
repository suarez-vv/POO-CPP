//Autor: Suárez, V.V.
#include <iostream>
#include <vector>
using namespace std;

// Clase abstracta
class Instrumento {
    public:
        virtual void tocar() = 0; // Función virtual pura
        virtual ~Instrumento() {}
};

// Clase derivada: guitarra
class Guitarra : public Instrumento {
    public:
        void tocar() override {
            cout << "\n\t Tocando acordes de guitarra\n";
        }
};

// Clase derivada: piano
class Piano : public Instrumento {
    public:
        void tocar() override {
            cout << "\n\t Tocando una melodia en el piano\n";
        }
};

// Clase derivada: batería
class Bateria : public Instrumento {
    public:
        void tocar() override {
            cout << "\n\t Golpeando los tambores\n";
        }
};

int main() {
    vector<Instrumento*> orquesta = { new Guitarra(), new Piano(), new Bateria() };
    cout << "\n\t Inicia la presentacion de la orquesta:\n\n";
    for (Instrumento* i : orquesta)
        i->tocar();
        
    for (Instrumento* i : orquesta)
        delete i;

    return 0;
}