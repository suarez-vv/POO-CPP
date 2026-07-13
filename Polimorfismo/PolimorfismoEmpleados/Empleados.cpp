//Autor: Suárez, V.V.
#include <iostream>
#include <vector>
using namespace std;

class Empleado{ //Clase abstracta, define como se comportan sus derivadas, no tiene atributos
    public:
        virtual double ingresos() const=0;
        virtual void imprimir() const{
            cout << "\n\t Empleado generico.\n";
        }
        virtual ~Empleado(){}   // Destructor virtual
};

/////////////////////////// Clase Derivada: Empleado asalariado. //////////////////////////
class EmpleadoAsalariado : public Empleado{
    private:
        double salarioSemanal;
    public:
        EmpleadoAsalariado(double s) : salarioSemanal(s){};
        double ingresos() const override { return salarioSemanal;}
        void imprimir() const override{
            cout << "\n\t Empleado asalariado - Ingresos: $" << ingresos() << endl;
        }
};

/////////////////////////// Clase Derivada: Empleado por comision. //////////////////////////
class EmpleadoPorComision : public Empleado{
    private:
        double ventas, tasa;
    public:
        EmpleadoPorComision(double v, double t) : ventas(v), tasa(t){};
        double ingresos() const override { return ventas * tasa;}
        void imprimir() const override{
            cout << "\n\t Empleado por comision - Ingresos: $" << ingresos() << endl;
        }
};

//////////////////////////// main //////////////////////////////////
int main(){
    vector<Empleado*> empleados = {
        new EmpleadoAsalariado(5000),
        new EmpleadoPorComision(10000, 0.12)
    };

    for (Empleado* e: empleados)
        e->imprimir();  //Polimorfismo en accion

    for (Empleado* e:empleados)
        delete e;  //Destructor virtual asegura limpieza

    return 0;
}