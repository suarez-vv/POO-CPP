//Vladimir Suarez Vega   ID: 548562
#include <iostream>

using namespace std;

class Ventana{
    protected:
        int width, height;
    
    public:
        Ventana(int=0, int =0);
        Ventana(Ventana &);
        void set_width(int);
        void set_height(int);
        int get_width();
        int get_height();
        void dimensionar();
        void mostrarDimensiones();
};

Ventana::Ventana(int width, int height){
    this->width = width;
    this->height = height;
}

Ventana::Ventana(Ventana &obj){
    width = obj.width;
    height = obj.height;
}

void Ventana::set_width(int width){
    this->width = width;
}

void Ventana::set_height(int height){
    this->height = height;
}

int Ventana::get_width(){
    return width;
}

int Ventana::get_height(){
    return height;
}

void Ventana::dimensionar(){
    cout << "\n--------------------------------------------";
    cout << "\n\t Dimensionando ventana.\n";
    cout << "\n\t Dame el ancho de la ventana: ";
    cin >> width;
    cout << "\n\t Dame el alto de la ventana: ";
    cin >> height;
}

void Ventana::mostrarDimensiones(){
    cout << "\n\n\t --> Dimensiones de la ventana <--\n";
    cout << "\n\t Ancho = " << width;
    cout << "\n\t Alto = " << height;
}