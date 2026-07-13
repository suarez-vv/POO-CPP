//Autor: Suárez, V.V.
#include <iostream>
#include <vector>
using namespace std;

//////////////////////// VEHICULO ////////////////////////////

class Vehiculo{
    public:
        virtual void acelerar(){
            cout << "\n\t El vehiculo acelera a una velocidad generica.\n";
        }

        virtual void frenar(){
            cout << "\n\t Frenando vehiculo generico.\n";
        }

        virtual ~Vehiculo() {} //Destructor virtual
};  

//////////////////////// COCHE ////////////////////////////

class Coche : public Vehiculo{
    public:
        void acelerar() override{
            cout << "\n\t El coche acelera a 100 km/h \n";
        }

        void frenar() override{
            cout << "\n\t El coche frena con frenos ABS.\n";
        }
};

//////////////////////// MOTO ////////////////////////////

class Moto : public Vehiculo{
    public:
        void acelerar() override{
            cout << "\n\t La moto acelera a 80 km/h \n";
        }

        void frenar() override{
            cout << "\n\t La moto frena con frenos de disco.\n";
        }
};

//////////////////////// CAMION ////////////////////////////

class Camion : public Vehiculo{
    public:
        void acelerar() override{
            cout << "\n\t El camion acelera lentamente a 60 km/h \n";
        }

        void frenar() override{
            cout << "\n\t El camion utiliza frenos de aire.\n";
        }
};

//////////////////////// main ////////////////////////////

int main(){
    vector<Vehiculo*> vehiculos = {
        new Coche(), new Moto(), new Camion()
    };

    for(Vehiculo* v : vehiculos){
        v->acelerar();
        v->frenar();
        cout << "\n-------------------------------------------\n";
    }

    for(Vehiculo* v: vehiculos){
        delete v;
    }

    return 0;
}
