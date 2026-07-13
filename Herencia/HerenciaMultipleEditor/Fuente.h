//Vladimir Suarez Vega   ID: 548562
#include <iostream>

using namespace std;

class Fuente{
    protected:
        string tipoLet;
        int tam;
    public:
        Fuente(string = "", int=0);
        Fuente(Fuente &);
        void set_tipo(string);
        void set_tam(int);
        string get_tipo();
        int get_tam();
        void dimensionar();
        void mostrarFuente();
};

Fuente::Fuente(string tipoLet, int tam){
    this->tipoLet = tipoLet;
    this->tam = tam;
}

Fuente::Fuente(Fuente &obj){
    tipoLet = obj.tipoLet;
    tam = obj.tam;
}

void Fuente::set_tipo(string tipoLet){
    this->tipoLet = tipoLet;
}

void Fuente::set_tam(int tam){
    this->tam = tam;
}

string Fuente::get_tipo(){
    return tipoLet;
}

int Fuente::get_tam(){
    return tam;
}

void Fuente::dimensionar(){
    cout << "\n--------------------------------------------";
    cout << "\n\t Dimensionando fuente.\n";
    cout << "\n\t Dame el tipo de letra: ";
    cin.ignore();
    getline(cin, tipoLet);
    cout << "\n\t Dame el tamanio de la letra: ";
    cin >> tam;
}

void Fuente::mostrarFuente(){
    cout << "\n\n\t --> Fuente <--\n";
    cout << "\n\t Tipo de letra: " << tipoLet;
    cout << "\n\t Tamanio de letra: " << tam;
}