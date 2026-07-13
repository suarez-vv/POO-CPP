//Autor: Suárez, V.V.
#include <iostream>
#include <vector>
using namespace std;

class Empleado{ //Clase abstracta, define como se comportan sus derivadas, no tiene atributos
    protected:
        string nombre;
    public:
        Empleado(const string& n) : nombre(n){}
        virtual double calcularPago() const=0; //Virtual pura
        virtual void mostrarInfo() const{
            cout << "\n\t Empleado: " << nombre << endl;
        }
        virtual ~Empleado(){}   // Destructor virtual
};

/////////////////////////// Clase Derivada: Empleado asalariado. //////////////////////////
class Asalariado : public Empleado{
    private:
        double salarioMensual;
    public:
        Asalariado(const string& n, double s) : Empleado(n){
            salarioMensual = s;
        };
        double calcularPago() const override { return salarioMensual;}
        void mostrarInfo() const override{
            cout << "\n\t Asalariado: " << nombre << " | Pago Mensual: $" << salarioMensual << endl;
        }
};

/////////////////////////// Clase Derivada: Por horas. //////////////////////////
class PorHoras : public Empleado{
    private:
        double horas, tarifa;
    public:
        PorHoras(const string& n, double h, double t) : Empleado(n){
            horas = h;
            tarifa = t;
        };
        double calcularPago() const override { return horas * tarifa;}
        void mostrarInfo() const override{
            cout << "\n\t Por horas: " << nombre << " | Pago semanal: $" << calcularPago() << endl;
        }
};

/////////////////////////// Clase Derivada: Por comision. //////////////////////////
class PorComision : public Empleado{
    private:
        double ventas, tasa;
    public:
        PorComision(const string& n, double v, double t) : Empleado(n){
            ventas = v; 
            tasa = t;
        };
        double calcularPago() const override { return ventas * tasa;}
        void mostrarInfo() const override{
            cout << "\n\t Por Comision: " << nombre << " | Pago semanal: $" << calcularPago() << endl;
        }
};

//////////////////////////// main //////////////////////////////////
int main(){
    vector<Empleado*> empleados = {
        new Asalariado("Carlos", 8000),
        new PorHoras("Ana", 42, 120),
        new PorComision("Luis", 10000, 0.12)
    };

    cout << "\n\t Nomina de la semana:\n\n";
    for(int i=0; i<3; i++)
        empleados[i]->mostrarInfo(); //Ligado dinamico: ejecuta

    double total = 0;
    for(int i=0; i<3; i++)
        total += empleados[i]->calcularPago();

    cout << "\n\t Total de pagos: $" << total << endl;

    return 0;
}