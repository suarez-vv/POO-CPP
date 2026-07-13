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
    Animal *vec[5];
    vec[0] = new Perro();
    vec[1] = new Gato();
    vec[2] = new Vaca();
    vec[3] = new Serpiente();
    vec[4] = new Pollo();

    for(int i=0; i<5; i++){
        vec[i]->sonido();
    }

    Animal* a2 = new Gato();
    a2->sonido();

    delete a2;

    for(int i=0; i<2; i++){
        delete vec[i];
    }

    delete vec;

    return 0;
}