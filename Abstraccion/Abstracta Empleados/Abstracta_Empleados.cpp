//Autor: Suárez, V.V.
#include <iostream>
using namespace std;

// Clase abstracta
class Empleado {
    protected:
        string nombre;
    public:
        Empleado(const string& n) {nombre = n;}
        virtual double ingresos() const = 0; // Función virtual pura (el const=0 hace que sea una funcion virtual pura)
        virtual void mostrar() const = 0; // Función virtual pura
        virtual ~Empleado() {} // Destructor virtual
};

// Clase derivada 1
class Asalariado : public Empleado {
    private:
        double salarioMensual;
    public:
        Asalariado(const string& n, double s) : Empleado(n) {
            salarioMensual = s;
        }
        double ingresos() const override { return salarioMensual; }
        void mostrar() const override {
            cout << "\n\t Empleado asalariado: " << nombre << " | Ingresos: $" << salarioMensual << endl;
        }
};
// Clase derivada 2
class PorHoras : public Empleado {
    private:
        double horas, tarifa;
    public:
        PorHoras(const string& n, double h, double t) : Empleado(n) {
            horas = h;
            tarifa = t;
        }
        double ingresos() const override { return horas * tarifa; }
        void mostrar() const override {
            cout << "\n\t Empleado por horas: " << nombre << " | Ingresos: $" << ingresos() << endl;
        }
};

// Clase derivada 3
class PorComision : public Empleado {
    private:
        double ventas, tasa;
    public:
        PorComision(const string& n, double v, double t) : Empleado(n) {
            ventas = v;
            tasa = t;
        }
        double ingresos() const override { return ventas * tasa; }
        void mostrar() const override {
            cout << "\n\t Empleado por comision: " << nombre << " | Ingresos: $" << ingresos() << endl;
        }
};

int main() {
    Empleado* vec[3];
    vec[0] = new Asalariado("Carlos", 8000);
    vec[1] = new PorHoras("Ana", 40, 120);
    vec[2] = new PorComision("Luis", 15000, 0.1);

    cout << "\n\t\t ==> NOMINA SEMANAL <==\n\n";
    cout << "\n\t\t  -> Pago por Empleados <-\n\n";
    for (int i=0; i<3; i++)
        vec[i]->mostrar(); //Salario de cada empleado
         
    double total = 0;
    for (int i=0; i<3; i++)
        total += vec[i]->ingresos();
    cout << "\n\t-----------------------------------------------------\n";
    cout << "\n\t Pago total de la nomina: $" << total << endl; //Nomina total

    return 0;
}