//Vladimir Suarez Vega   ID: 548562
#include <iostream>
#include <string>
using namespace std;

//////////////////////////  PERSONA  ///////////////////////////////////////////

class Persona{
    protected:
        string nombre;
        int edad;

    public:
        Persona(string = "", int = 0);
        Persona(const Persona &);
        void set_nombre(string);
        void set_edad(int);
        string get_nombre();
        int get_edad();
        void capturar();
        void mostrar();
    
};

Persona::Persona(string nombre, int edad){
    this->nombre = nombre;
    this->edad =  edad;
}

Persona::Persona(const Persona &obj){
    nombre = obj.nombre;
    edad = obj.edad;
}

void Persona::set_nombre(string nombre){
    this->nombre = nombre;
}

void Persona::set_edad(int edad){
    this->edad =  edad;
}

string Persona::get_nombre(){
    return nombre;
}

int Persona::get_edad(){
    return edad;
}

void Persona::capturar(){
    cout << "\n\t --> Persona <--\n";
    cout << "\n\t Dame el nombre de la persona: ";
    cin.ignore();
    getline(cin, nombre);
    cout << "\n\t Dame la edad de la persona: ";
    cin >> edad;
}

void Persona::mostrar(){
    cout << "\n\t --> Persona <--\n";
    cout << "\n\t El nombre de la persona es: " << nombre << ".";
    cout << "\n\t La edad de la persona es: " << edad << ".";
}

//////////////////////////  ESTUDIANTE  ///////////////////////////////////////////

class Estudiante : public Persona{
    protected:
        string carrera;
        float promedio;
    public:
        Estudiante(string = "", int = 0, string = "", float = 0.0);
        Estudiante(const Estudiante &);
        void set_carrera(string);
        void set_promedio(float);
        string get_carrera();
        float get_promedio();
        void capturar();
        void mostrar();
};

Estudiante::Estudiante(string nombre, int edad, string carrera, float promedio) : Persona(nombre, edad){
    this->carrera = carrera;
    this->promedio = promedio;
}

Estudiante::Estudiante(const Estudiante &obj) : Persona(obj){
    carrera = obj.carrera;
    promedio = obj.promedio;
}

void Estudiante::set_carrera(string carrera){
    this->carrera = carrera;
}
void Estudiante::set_promedio(float promedio){
    this->promedio = promedio;
}

string Estudiante::get_carrera(){
    return carrera;
}
float Estudiante::get_promedio(){
    return promedio;
}

void Estudiante::capturar(){
    Persona::capturar();
    cout << "\n\t Dame la carrera del estudiante: ";
    cin.ignore();
    getline(cin, carrera);
    cout << "\n\t Dame el promedio del estudiante: ";
    cin >> promedio;
}

void Estudiante::mostrar(){
    Persona::mostrar();
    cout << "\n\n\t --> Estudiante <--\n";
    cout << "\n\t Carrera del estudiante: " << carrera << ".";
    cout << "\n\t Promedio del estudiante: " << promedio << ".";
}

//////////////////////////  TRABAJADOR  ///////////////////////////////////////////

class Trabajador : public Persona{
    private:
        string puesto;
        float salario;
    public:
        Trabajador(string = "", int = 0, string = "", float = 0.0);
        Trabajador(const Trabajador &);
        void set_puesto(string);
        void set_salario(float);
        string get_puesto();
        float get_salario();
        void capturar();
        void mostrar();
};

Trabajador::Trabajador(string nombre, int edad, string puesto, float salario) : Persona(nombre, edad){
    this -> puesto = puesto;
    this -> salario = salario;
}

Trabajador::Trabajador(const Trabajador &obj) : Persona(obj){
    puesto = obj.puesto;
    salario = obj.salario;
}

void Trabajador::set_puesto(string puesto){
    this->puesto = puesto;
}

void Trabajador::set_salario(float salario){
    this->salario = salario;
}

string Trabajador::get_puesto(){
    return puesto;
}

float Trabajador::get_salario(){
    return salario;
}

void Trabajador::capturar(){
    Persona::capturar();
    cout << "\n\t Dame el puesto que tiene el trabajador: ";
    cin.ignore();
    getline(cin, puesto);
    cout << "\n\t Dame el salario del trabajador: ";
    cin >> salario;
}

void Trabajador::mostrar(){
    Persona::mostrar();
    cout << "\n\n\t --> Trabajador <--\n";
    cout << "\n\t El puesto del trabajador es: " << puesto << ".";
    cout << "\n\t El salario del trabajador es: $" << salario << ".";
}

//////////////////////////  DIRECTIVO  ///////////////////////////////////////////

class Directivo : public Trabajador{
    private:
        string departamento;
        int empleadosCargo;
    public:
        Directivo(string = "", int = 0, string puesto = "", float salario = 0.0, string nombre = "", int edad = 0);
        Directivo(const Directivo &);
        void set_departamento(string);
        void set_empleadosCargo(int);
        string get_departamento();
        int get_empleadosCargo();
        void capturar();
        void mostrar();
};

Directivo::Directivo(string departamento, int empleadosCargo, string puesto, float salario, string nombre, int edad) : Trabajador(nombre, edad, puesto, salario){
    this -> departamento = departamento;
    this -> empleadosCargo = empleadosCargo;
}

Directivo::Directivo(const Directivo &obj) : Trabajador(obj){
    departamento = obj.departamento;
    empleadosCargo = obj.empleadosCargo;
}

void Directivo::set_departamento(string departamento){
    this -> departamento = departamento;
}

void Directivo::set_empleadosCargo(int empleadosCargo){
    this->empleadosCargo = empleadosCargo;
}

string Directivo::get_departamento(){
    return departamento;
}

int Directivo::get_empleadosCargo(){
    return empleadosCargo;
}

void Directivo::capturar(){
    Trabajador::capturar();
    cout << "\n\t Dame el departamento que atiende el directivo: ";
    cin.ignore();
    getline(cin, departamento);
    cout << "\n\t Dame el numero de empleados que tiene el directivo a su cargo: ";
    cin >> empleadosCargo;
}

void Directivo::mostrar(){
    Trabajador::mostrar();
    cout << "\n\n\t --> Directivo <--\n";
    cout << "\n\t Departamento: " << departamento << ".";
    cout << "\n\t Empleados a su cargo: " << empleadosCargo << ".";
}

//////////////////////////  DOCENTE  ///////////////////////////////////////////

class Docente : public Trabajador{
    private:
        string materia;
        int alumnos;
    public:
        Docente(string = "", int = 0, string puesto = "", float salario = 0.0, string nombre = "", int edad = 0);
        Docente(const Docente &obj);
        void set_materia(string);
        void set_alumnos(int);
        string get_materia();
        int get_alumnos();
        void capturar();
        void mostrar();

};

Docente::Docente(string materia, int alumnos, string puesto, float salario, string nombre, int edad) : Trabajador(nombre, edad, puesto, salario){
    this->materia = materia;
    this->alumnos = alumnos;
}

Docente::Docente(const Docente &obj) : Trabajador(obj){
    materia = obj.materia;
    alumnos = obj.alumnos;
}

void Docente::set_materia(string materia){
    this->materia =  materia;
}

void Docente::set_alumnos(int alumnos){
    this->alumnos = alumnos;
}

string Docente::get_materia(){
    return materia;
}

int Docente::get_alumnos(){
    return alumnos;
}

void Docente::capturar(){
    Trabajador::capturar();
    cout << "\n\t Dame la materia que imparte el docente: ";
    cin.ignore();
    getline(cin, materia);
    cout << "\n\t Dame el numero de estudiantes que tiene el docente: ";
    cin >> alumnos;
}

void Docente::mostrar(){
    Trabajador::mostrar();
    cout << "\n\n\t --> Docente <--\n";
    cout << "\n\t Materia: " << materia << ".";
    cout << "\n\t Cantidad de Alumnos: " << alumnos << ".";
}