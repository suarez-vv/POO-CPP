//Vladimir Suarez Vega   ID: 548562
#include <iostream>
#include <string>
using namespace std;

//////////////////////////  TRABAJADOR  ///////////////////////////////////////////

class Trabajador{
    protected:
        string nombre;
        int nSS;
    public:
        Trabajador(string = "", int = 0);
        Trabajador(const Trabajador &);
        void set_nombre(string);
        void set_nSS(int);
        string get_nombre();
        int get_nSS();
        void capturar();
        void mostrar();
};

Trabajador::Trabajador(string nombre, int nSS){
    this -> nombre = nombre;
    this -> nSS = nSS;
}

Trabajador::Trabajador(const Trabajador &obj){
    nombre = obj.nombre;
    nSS = obj.nSS;
}

void Trabajador::set_nombre(string nombre){
    this->nombre = nombre;
}

void Trabajador::set_nSS(int nSS){
    this->nSS = nSS;
}

string Trabajador::get_nombre(){
    return nombre;
}

int Trabajador::get_nSS(){
    return nSS;
}

void Trabajador::capturar(){
    cout << "\n\t Dame el nombre del trabajador: ";
    cin.ignore();
    getline(cin, nombre);
    cout << "\n\t Dame el numero de seguro social del trabajador: ";
    cin >> nSS;
}

void Trabajador::mostrar(){
    cout << "\n\n\t --> Trabajador <--\n";
    cout << "\n\t El nombre del trabajador es: " << nombre << ".";
    cout << "\n\t El numero de seguro social del trabajador es: " << nSS << ".";
}

//////////////////////////  ESTUDIANTE  ///////////////////////////////////////////

class Estudiante{
    protected:
        string nombre;
        float promedio;
    public:
        Estudiante(string = "", float = 0.0);
        Estudiante(const Estudiante &);
        void set_nombre(string);
        void set_promedio(float);
        string get_nombre();
        float get_promedio();
        void capturar();
        void mostrar();
};

Estudiante::Estudiante(string nombre, float promedio){
    this->nombre = nombre;
    this->promedio = promedio;
}

Estudiante::Estudiante(const Estudiante &obj){
    nombre = obj.nombre;
    promedio = obj.promedio;
}

void Estudiante::set_nombre(string nombre){
    this->nombre = nombre;
}
void Estudiante::set_promedio(float promedio){
    this->promedio = promedio;
}

string Estudiante::get_nombre(){
    return nombre;
}
float Estudiante::get_promedio(){
    return promedio;
}

void Estudiante::capturar(){
    cout << "\n\t Dame el nombre del estudiante: ";
    cin.ignore();
    getline(cin, nombre);
    cout << "\n\t Dame el promedio del estudiante: ";
    cin >> promedio;
}

void Estudiante::mostrar(){
    cout << "\n\n\t --> Estudiante <-- \n";
    cout << "\n\t Nombre del estudiante: " << nombre << ".";
    cout << "\n\t Promedio del estudiante: " << promedio << ".";
}

//////////////////////////  ESTUDIANTE-TRABAJADOR  ///////////////////////////////////////////

class estudiante_trabajador : public Estudiante, public Trabajador{
    private:
        string carrera;
    public:
        estudiante_trabajador(string = "", float = 0.0, int=0, string="", string="");
        estudiante_trabajador(const estudiante_trabajador &);
        void set_carrera(string);
        string get_carrera();
        void capturar();
        void mostrar();
};

estudiante_trabajador::estudiante_trabajador(string nombreEs, float promedio, int nSS, string nombreTr, string carrera) : Estudiante(nombreEs, promedio), Trabajador(nombreTr, nSS){
    this->carrera =  carrera;
}

estudiante_trabajador::estudiante_trabajador(const estudiante_trabajador &obj): Estudiante(obj), Trabajador(obj){
    this->carrera = obj.carrera;
}

void estudiante_trabajador::set_carrera(string carrera){
    this->carrera = carrera;
}

string estudiante_trabajador::get_carrera(){
    return carrera;
}

void estudiante_trabajador::capturar(){
    cout << "\n\t Dame la carrera del estudiante: ";
    cin.ignore();
    getline(cin, carrera);
    Estudiante::capturar();
    Trabajador::capturar();
}

void estudiante_trabajador::mostrar(){
    cout << "\n\t --> Estudiante-Trabajador <--\n";
    cout << "\n\t Carrera: " << carrera;
    Estudiante::mostrar();
    Trabajador::mostrar();
}