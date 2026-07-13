//Autor: Suárez, V.V.
#include <iostream>
#include <vector>
using namespace std;

//////////////////////// ANIMAL ////////////////////////////

class Animal{
    public:
        virtual void sonido(){
            cout << "\n\t Sonido generico de animal.\n";
        }
};

//////////////////////// PERRO ////////////////////////////

class Perro : public Animal{
    public:
        void sonido() override{
            cout << "\n\t Guau guau\n";
        }
};

//////////////////////// GATO ////////////////////////////

class Gato : public Animal{
    public:
        void sonido() override{
            cout << "\n\t Miau miau\n";
        }
};

//////////////////////// VACA ////////////////////////////

class Vaca : public Animal{
    public:
        void sonido() override{
            cout << "\n\t Muuu muuu\n";
        }
};

//////////////////////// SERPIENTE ////////////////////////////

class Serpiente : public Animal{
    public:
        void sonido() override{
            cout << "\n\t Tsss tsss\n";
        }
};

//////////////////////// POLLO ////////////////////////////

class Pollo : public Animal{
    public:
        void sonido() override{
            cout << "\n\t Pio pio\n";
        }
};

//////////////////////// main ////////////////////////////

int main(){
    Animal vec[5];
    vec[0] = Perro();
    vec[1] = Gato();
    vec[2] = Vaca();
    vec[3] = Serpiente();
    vec[4] = Pollo();

    cout << "\n\t Sin hacerlo dinamico.\n";
    for(int i=0; i<5; i++) {
        vec[i].sonido(); //Imprimiendo sin hacerlo dinamico
    }

    Animal* a2 = new Gato();
    cout << "\n\t Haciendolo dinamico.\n";
    a2->sonido(); //Imprimiendo haciendolo dinamico

    delete a2;

    return 0;
}