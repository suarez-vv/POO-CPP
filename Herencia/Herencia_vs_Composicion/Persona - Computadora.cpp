//Autor: Suárez, V.V.
#include <iostream>
using namespace std;

// Clase base
class Persona {
    public:
        string nombre;
        Persona(string n) : nombre(n) {}
        void presentarse() { cout << "\n\t Hola, soy " << nombre << endl; }
};

// Clase para Composición
class Computadora {
    public:
        void encender() { cout << "\n\t Computadora encendida.\n"; }
};

// Clase derivada que usa ambos enfoques
class Estudiante : public Persona { // Herencia
    private:
        Computadora pc; // Composición

    public:
        Estudiante(string n) : Persona(n) {}
        void estudiar() {
            cout << "\n\t " << nombre << " esta estudiando.\n";
            pc.encender();
        }
};

int main() {
    Estudiante e("Laura");
    e.presentarse(); // método heredado
    e.estudiar(); // método propio que usa composición

    return 0;
}