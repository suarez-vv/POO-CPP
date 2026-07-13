#include <string>
#include "CDate.h"

using namespace std;

class Disco{
    private:
        string titulo;
        int numCanciones;
        Date fechaCompra;
        float precio;
    public:
        Disco();
        Disco(string titulo, int numCanciones, Date fechaCompra, float precio);
        Disco(const Disco &d);
        // Métodos getter y setter
        string getTitulo() const;   
        int getNumCanciones() const;
        Date getFechaCompra() const;
        float getPrecio() const;
        void setTitulo(string t);
        void setNumCanciones(int n);
        void setFechaCompra(Date f);
        void setPrecio(float p);
        inline void mostrar() const;
};
// Constructor por defecto
Disco::Disco() {
    titulo = "";
    numCanciones = 0;
    fechaCompra.setFecha(1,1,1970);
    precio = 0.0;
}
// Constructor con parámetros
Disco::Disco(string titulo, int numCanciones, Date fechaCompra, float precio) {
    this->titulo = titulo;
    this->numCanciones = numCanciones;
    this->fechaCompra = fechaCompra;
    this->precio = precio;
}
// Constructor de copia
Disco::Disco(const Disco &d) {
    titulo = d.titulo;
    numCanciones = d.numCanciones;
    fechaCompra = d.fechaCompra;
    precio = d.precio;
}
// Métodos getter y setter
string Disco::getTitulo() const {
    return titulo;
}   
int Disco::getNumCanciones() const {
    return numCanciones;
}
Date Disco::getFechaCompra() const {
    return fechaCompra;
}
float Disco::getPrecio() const {
    return precio;
}
void Disco::setTitulo(string titulo) {
    this->titulo = titulo;
}
void Disco::setNumCanciones(int numCanciones) {
    this->numCanciones = numCanciones;
}
void Disco::setFechaCompra(Date fechaCompra) {
    this->fechaCompra = fechaCompra;
}
void Disco::setPrecio(float precio) {
    this->precio = precio;
}
inline void Disco::mostrar() const {
    cout << "Titulo: " << titulo << endl;
    cout << "Numero de canciones: " << numCanciones << endl;
    cout << "Fecha de compra: ";
    fechaCompra.mostrar();
    cout << "Precio: $" << precio << endl;
}


	