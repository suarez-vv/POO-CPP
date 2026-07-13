//Autor: Suárez, V.V.
#include <iostream>
#include "CFecha.h"

using namespace std;


int main() {
	CFecha hoy;
	CFecha maniana(20, 8, 2025);
	hoy.hoy();
	cout << endl;
	hoy.set_dd(29);
	hoy.set_mm(2);
	hoy.set_aa(2024);
	CFecha otroHoy(hoy);
	cout << endl << "La fecha ya con los set completos es: \n";
	hoy.hoy();
	cout << endl << "Fecha de objeto maniana: "; 
	maniana.hoy();
	cout << endl << "Fecha de objeto otroHoy"; 
	otroHoy.hoy();
	return 0;
}