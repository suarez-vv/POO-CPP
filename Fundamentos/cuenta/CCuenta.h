#include <iostream>
using namespace std;

class CCuenta{
	private:
		double saldo;
		double interes;
	
	public:
		CCuenta();
		CCuenta(double, double);
		CCuenta(CCuenta &);
		double get_saldo();
		double get_interes();
		void set_saldo(double);
		void set_interes(double);
		void deposito(double);
		double retiro(double);
		bool numerosRojos();
};

CCuenta::CCuenta(){
	saldo = interes = 0;
}

CCuenta::CCuenta(double s, double i){
	saldo = s;
	interes = i;
}
	

CCuenta::CCuenta(CCuenta &obj){
	saldo = obj.saldo;
	interes = obj.interes;
}

double CCuenta::get_saldo(){
	return saldo;
}

double CCuenta::get_interes(){
	return interes;
}
 
void CCuenta::set_saldo(double saldo){
	this->saldo = saldo;
}

void CCuenta::set_interes(double i){
	interes = i;
}

void CCuenta::deposito(double monto){
	if(monto > 0){
		saldo = saldo + monto;
	}else{
		cout << "\nEl monto a depositar debe ser mayor a cero\n";
	}
}

double CCuenta::retiro(double montoRetiro){
	if(montoRetiro > saldo){
		cout << "\nEl monto de retiro es mayor al saldo existente\n";
	}else{
		saldo = saldo - montoRetiro;
		cout << "\nRetiro realizado exitosamente\n";
	}
	return saldo;
}

bool CCuenta::numerosRojos(){
	if(saldo < 0){
		return true;
	}else{
		return false;
	}
}
