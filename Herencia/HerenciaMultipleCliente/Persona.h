//Autor: Suárez, V.V.
#include <iostream>
using namespace std;

class Persona{
    protected:
        string nombre;
    public:
        Persona(string = "");
        Persona(Persona &);
        void set_nombre(string);
        string get_nombre();
        void capturarNombre();
        void mostrarNombre();
};

Persona::Persona(string nombre){
    this->nombre = nombre;
}

Persona::Persona(Persona &obj){
    nombre = obj.nombre;
}

void Persona::set_nombre(string nombre){
    this->nombre = nombre;
}

string Persona::get_nombre(){
    return nombre;
}

void Persona::capturarNombre(){
    cout << "\n\t Dame el nombre de la persona: ";
    cin.ignore();
    getline(cin, nombre);
}

void Persona::mostrarNombre(){
    cout << "\n\t El nombre de la persona es: " << nombre;
}