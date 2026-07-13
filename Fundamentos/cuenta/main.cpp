//Autor: Suárez, V.V.
#include <iostream>
#include "CCuenta.h"
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	double montoDeposito, montoRetirar, saldoRest, s;
	//Crea un objeto con cada constructor
	CCuenta obj1;
	CCuenta obj2(1000.00, .8);
	CCuenta objCopia(obj2);
	
	//Consultar el saldo de cada objeto
	cout << endl << "Saldo inicial obj1 - constructor por defecto: $" << obj1.get_saldo() << " EUR";
	cout << endl << "Saldo incial obj2 - constructor con argumentos: $" << obj2.get_saldo() << " EUR";
	cout << endl << "Saldo inicial objCopia - constructor de copia: $" << objCopia.get_saldo() << " EUR";
	//Depositar en cada una de las cuentas
	cout << endl << "\nDame el saldo a depositar en obj1: ";
	cin >> montoDeposito;
	obj1.deposito(montoDeposito);
	cout << endl << "Dame el saldo a depositar en obj2: ";
	cin >> montoDeposito;
	obj2.deposito(montoDeposito);
	cout << endl << "Dame el saldo a depositar en objCopia: ";
	cin >> montoDeposito;
	objCopia.deposito(montoDeposito);
	cout << endl << "Saldo con deposito obj1 - constructor por defecto: $" << obj1.get_saldo() << " EUR";
	cout << endl << "Saldo con deposito obj2 - constructor con argumentos: $" << obj2.get_saldo() << " EUR";
	cout << endl << "Saldo con deposito objCopia - constructor de copia: $" << objCopia.get_saldo() << " EUR";
	//Retiro de las cuentas
	cout << endl << "\nMonto a retirar para obj1: ";
	cin >> montoRetirar;
	saldoRest = obj1.retiro(montoRetirar);
	cout << "Saldo en la cuenta: $" << saldoRest << " EUR";
	cout << endl << "\nMonto a retirar para obj2: ";
	cin >> montoRetirar;
	saldoRest = obj2.retiro(montoRetirar);
	cout << "Saldo en la cuenta: $" << saldoRest << " EUR";
	cout << endl << "\nMonto a retirar para objCopia: ";
	cin >> montoRetirar;
	saldoRest = objCopia.retiro(montoRetirar);
	cout << endl << "Saldo en la cuenta: $" << saldoRest << " EUR";
	//Consultar si las cuentas estan en numeros rojos
	cout << "\n\n";
	cout << "\nobj1 ";
	obj1.numerosRojos()?cout << "se encuentra en bancarrota":cout<<"tiene saldo a favor";
	cout << "\nobj2 ";
	obj2.numerosRojos()?cout << " se encuentra en bancarrota":cout<<"tiene saldo a favor";
	cout << "\nobjCopia ";
	objCopia.numerosRojos()?cout << " se encuentra en bancarrota":cout<<"tiene saldo a favor";
	cout << "\n\nNuevos saldos\n";
	cout << "\nNuevo saldo para obj1: ";
	cin >> s;
	obj1.set_saldo(s);
	cout << "\nNuevo saldo para obj2: ";
	cin >> s;
	obj2.set_saldo(s);
	cout << "\nNuevo saldo para objCopia: ";
	cin >> s;
	objCopia.set_saldo(s);
	
	cout << "\n\n";
	cout << "\nobj1 ";
	obj1.numerosRojos()?cout << "se encuentra en bancarrota":cout<<"tiene saldo a favor";
	cout << "\nobj2 ";
	obj2.numerosRojos()?cout << " se encuentra en bancarrota":cout<<" tiene saldo a favor";
	cout << "\nobjCopia ";
	objCopia.numerosRojos()?cout << " se encuentra en bancarrota":cout<<"tiene saldo a favor";

	return 0;
}