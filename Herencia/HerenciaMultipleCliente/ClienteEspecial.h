//Vladimir Suarez Vega   ID: 548562
#include "Persona.h"
#include "Cliente.h"

class ClienteEspecial: public Persona, public Cliente{
    protected:
        int id;
    public:
        ClienteEspecial(int=0, string ="", string ="");
        ClienteEspecial(ClienteEspecial &);
        void set_id(int);
        int get_id();
        void capturarDatos();
        void mostrarDatos();
};

ClienteEspecial::ClienteEspecial(int id, string nombrePersona, string nombreCliente): Persona(nombrePersona), Cliente(nombreCliente){
    this->id = id;
}

ClienteEspecial::ClienteEspecial(ClienteEspecial &obj): Persona(obj), Cliente(obj){
    id = obj.id;
}

void ClienteEspecial::set_id(int id){
    this->id = id;
}

int ClienteEspecial::get_id(){
    return id;
}

void ClienteEspecial::capturarDatos(){
    cout << "\n\t Dame el id del cliente especial: ";
    cin >> id;
    Persona::capturarNombre();
    Cliente::capturarNombre();
}

void ClienteEspecial::mostrarDatos(){
    cout << "\n\t --> Cliente Especial <--\n";
    cout << "\n\t ID: " << id;
    Persona::mostrarNombre();
    Cliente::mostrarNombre();
}