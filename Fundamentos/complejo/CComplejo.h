#include <iostream>

using namespace std;

class CComplejo{
	private:
		double real, imag;
		friend CComplejo suma(CComplejo &a, CComplejo &b);
	public:
		CComplejo();
		CComplejo(double real, double imag);
		CComplejo(const CComplejo &obj);
		double get_real()const;
		double get_imag()const;
		void set_real(double r);
		void set_imag(double i);
		inline void mostrar()const;
		void captura();
		CComplejo suma(const CComplejo c)const;
		CComplejo resta(const CComplejo c)const;
};

//Constructores
CComplejo::CComplejo(){ //Defecto
	real = 0;
	imag = 0;
}

CComplejo::CComplejo(double real, double imag){ // Con parametros
	this->real = real;
	this->imag = imag;
}

CComplejo::CComplejo(const CComplejo &obj){ //Copia
	real = obj.real;
	imag = obj.imag;
}

//Getters
double CComplejo::get_real()const{
	return real;
}

double CComplejo::get_imag()const{
	return imag;
}

//Setters
void CComplejo::set_real(double real){
	this->real = real;
}

void CComplejo::set_imag(double imag){
	this->imag = imag;
}

//Mostrar
void CComplejo::mostrar()const{
	cout << "\n\t " << real << "+" << imag << "i" << endl;
}

void CComplejo::captura(){
	cout << "\n\t Ingrese la parte real: ";
	cin >> real;
	cout << "\n\t Ingrese la parte imaginaria: ";
	cin >> imag;
}

//Suma que si pertenece a la clase
CComplejo CComplejo::suma(const CComplejo c)const{
	CComplejo tmp;
	tmp.real = real + c.real;
	tmp.imag = imag + c.imag;
	return tmp;
} 

CComplejo CComplejo::resta(const CComplejo c)const{
	return CComplejo(real - c.real, imag - c.imag);
}

//Suma de clase amiga
CComplejo suma(CComplejo &a, CComplejo &b){
	return CComplejo(a.real + b.real, a.imag + b.imag);
}