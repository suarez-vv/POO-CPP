//Vladimir Suarez Vega   ID: 548562
#include "Ventana.h"
#include "Fuente.h"

class Editor : public Ventana, public Fuente{
    private:
        string nombre;

    public:
        Editor(int=0, int=0, string="", int=0, string="");
        Editor(Editor &);
        void set_nombre(string);
        string get_nombre();
        void configurar();
        void mostrar();
};

Editor::Editor(int width, int heigth, string tipoLet, int tam, string nombre): Ventana(width, heigth), Fuente(tipoLet, tam){
    this->nombre = nombre;
}

Editor::Editor(Editor &obj): Ventana(obj), Fuente(obj){
    nombre = obj.nombre;
}

void Editor::set_nombre(string nombre){
    this->nombre = nombre;
}

string Editor::get_nombre(){
    return nombre;
}

void Editor::configurar(){
    cout << "\n\t Configurar Editor\n";
    cout << "\n\t Dame el nombre para el editor: ";
    cin.ignore();
    getline(cin, nombre);
    Ventana::dimensionar();
    Fuente::dimensionar();
}

void Editor::mostrar(){
    cout << "\n--------------------------------------------";
    cout << "\n\t ***Caracteristicas del editor***\n";
    cout << "\n\t Nombre: " << nombre;
    Ventana::mostrarDimensiones();
    Fuente::mostrarFuente();
}