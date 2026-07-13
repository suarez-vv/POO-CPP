#include <iostream>

using namespace std;

class Date{
	private:
		int dia;
		int mes;
		int anio;
	public:
		Date();
		Date(int, int, int);
		Date(const Date &obj);
		int getDia() const;
		int getMes() const;
		int getAnio() const;
		Date getFecha() const;
		void setDia(int d);
		void setMes(int m);
		void setAnio(int a);
		void setFecha(int d, int m, int a);
		inline void mostrar()const;
		void captura();
	
};

Date::Date(){
	dia = 1;
	mes = 1;
	anio = 2000;
}

Date::Date(int dia, int mes, int anio){
	this->dia = dia;
	this->mes = mes;
	this->anio = anio;
}

Date::Date(const Date &obj){
	dia = obj.dia;
	mes = obj.mes;
	anio = obj.anio;
}

int Date::getDia() const{
	return dia;
}

int Date::getMes() const{
	return mes;
}

int Date::getAnio() const{
	return anio;
}

Date Date::getFecha() const{
	return *this;
}

void Date::setDia(int d){
	dia = d;
}

void Date::setMes(int m){
	mes = m;
}

void Date::setAnio(int a){
	anio = a;
}
void Date::setFecha(int d, int m, int a){
	dia = d;
	mes = m;
	anio = a;
}

void Date::mostrar()const{
	cout << "La fecha es: " << (dia<10? "0":"") << dia << "/" << (mes<10? "0":"") << mes << "/" << anio << endl;
}

void Date::captura(){
	cout << "\n\t Dame el dia: ";
	cin >> dia;
	cout << "\n\t Dame el mes: ";
	cin >> mes;
	cout << "\n\t Dame el anio: ";
	cin >> anio;
	
}
