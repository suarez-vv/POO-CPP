//Autor: Suárez, V.V.
#include <iostream>
#include <vector>
using namespace std;

// Clase base
class Empleado {
    protected:
        string nombre;
    public:
        Empleado(string n) : nombre(n) {}
        virtual void mostrar() { cout << "\n\t Empleado generico: " << nombre << endl; }
        virtual ~Empleado() { cout << "\n\t Destructor de Empleado (" << nombre << ")\n"; }
};

// Clase derivada: empleado asalariado
class Asalariado : public Empleado {
    private:
        double salario;
    public:
        Asalariado(string n, double s) : Empleado(n), salario(s) {}
        void mostrar() override {
            cout << "\n\t Asalariado: " << nombre << " | Salario: $" << salario << endl;
        }
        ~Asalariado() {
            cout << "\n\t Destructor de Asalariado (" << nombre << ")\n";
        }
};

// Clase derivada: empleado por comisión
class PorComision : public Empleado {
    private:
        double ventas, tasa;
    public:
    PorComision(string n, double v, double t) : Empleado(n), ventas(v), tasa(t) {}
    void mostrar() override {
        cout << "\n\t Por comision: " << nombre << " | Ingresos: $" << ventas * tasa << endl;
    }
    ~PorComision() {
        cout << "\n\t Destructor de PorComision (" << nombre << ")\n";
    }
};

int main() {
    vector<Empleado*> lista = {
    new Asalariado("Juan", 8000),
    new PorComision("Maria", 12000, 0.1)
    };
    cout << "\n\t Lista de empleados:\n";
    for (Empleado* e : lista)
    e->mostrar();
    cout << "\n\t Eliminando objetos...\n";
    for (Empleado* e : lista)
    delete e; // Se ejecutan los destructores correctos

    return 0;
}