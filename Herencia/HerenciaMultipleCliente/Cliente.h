//Vladimir Suarez Vega   ID: 548562
#include <iostream>
using namespace std;

class Cliente{
    protected:
        string nombre;
    public:
        Cliente(string = "");
        Cliente(Cliente &);
        void set_nombre(string);
        string get_nombre();
        void capturarNombre();
        void mostrarNombre();
};

Cliente::Cliente(string nombre){
    this->nombre = nombre;
}

Cliente::Cliente(Cliente &obj){
    nombre = obj.nombre;
}

void Cliente::set_nombre(string nombre){
    this->nombre = nombre;
}

string Cliente::get_nombre(){
    return nombre;
}

void Cliente::capturarNombre(){
    cout << "\n\t Dame el nombre del cliente: ";
    getline(cin, nombre);
}

void Cliente::mostrarNombre(){
    cout << "\n\t El nombre del cliente es: " << nombre;
}