#include "CDisco.h"

using namespace std;

class Coleccion{
    private:
        Disco *coleccion;
        int numDiscos;
        int indice;
    public:
        Coleccion();
        Coleccion(int numDiscos);
        Coleccion(const Coleccion &c);
        // Métodos getter y setter
        int getNumDiscos() const;
        int getIndice() const;
        void setNumDiscos(int numDiscos);
        Disco* getColeccion() const;
        bool esta_llena() const;
        bool esta_vacia() const;
        bool agregar_disco(const Disco &d);
        float calcular_valor_total() const;
        int buscar_disco(string titulo) const;
        inline void mostrar() const;
        ~Coleccion();
};

//Constructores
Coleccion::Coleccion(){
	numDiscos = 10;
	indice = 0;
	coleccion = new Disco[numDiscos];
}

Coleccion::Coleccion(int numDiscos){
	this->numDiscos = numDiscos;
	indice = 0;
	coleccion = new Disco[numDiscos];
}

Coleccion::Coleccion(const Coleccion &c){
	numDiscos = c.numDiscos;
	indice = c.indice;
	coleccion = new Disco[numDiscos];
	for(int i=0; i<indice; i++){
		coleccion[i] = c.coleccion[i];
	}
}

//Getters
int Coleccion::getNumDiscos() const{
	return numDiscos;
}

int Coleccion::getIndice() const{
	return indice;
}

Disco* Coleccion::getColeccion() const{
	return coleccion;
}

//Setters
void Coleccion::setNumDiscos(int numDiscos){
	if(this->numDiscos != numDiscos){
		delete[] coleccion;
		this->numDiscos = numDiscos;
		coleccion = new Disco[numDiscos];
	}else cout << "\n\t La coleccion ya tiene la capacidad para albergar " << numDiscos << ".";
}

bool Coleccion::esta_llena() const{
	return (indice+1) == numDiscos;
}
bool Coleccion::esta_vacia() const{
	return indice == 0;
}

bool Coleccion::agregar_disco(const Disco &d){
	if(!esta_llena()){
		coleccion[indice] = d;
		indice++;
		return true;
	}
	return false;
}

float Coleccion::calcular_valor_total() const{
	float total = 0.0;
	for(int i=0; i<indice; i++){
		total += coleccion[i].getPrecio();
	}
	return total;
}

int Coleccion::buscar_disco(string titulo) const{
	for(int i=0; i<indice; i++){
		if(titulo == coleccion[i].getTitulo()){
			return i;
		}
	}
	return -1;
}

inline void Coleccion::mostrar() const{
	for(int i=0; i<indice; i++){
		cout << "\n\t Disco " << (i+1) << ":\n";
		coleccion[i].mostrar();
		cout << "----------------------\n";
	}
}

Coleccion::~Coleccion(){
	delete[] coleccion;
}