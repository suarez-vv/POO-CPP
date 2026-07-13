//Autor: Suárez, V.V.
#include <iostream>
#include "CComplejo.h"

using namespace std;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	CComplejo c1, c2, resultado;
	int selec;
	double r, i;
	
	do{
		cout << "\n--------------------------------------------------";
		cout << "\n\t\t\t ---> MENU CComplejo <---";
		cout << "\n\t [1] Capturar primer complejo";
		cout << "\n\t [2] Capturar segundo complejo";
		cout << "\n\t [3] Mostrar ambos";
		cout << "\n\t [4] Sumar ambos";
		cout << "\n\t [5] Modificar primer complejo";
		cout << "\n\t [6] Suma con funcion amiga";
		cout << "\n\t [0] Salir del programa.";
		cout << "\n\n\t Elige una opcion: ";
		cin >> selec;
		
		switch(selec){
			case 1:
				cout << "\n\t Captura primer complejo:\n";
				c1.captura();
				break;
			case 2:
				cout << "\n\t Captura segundo complejo:\n";
				c2.captura();
				break;
			case 3:
				cout << "\n\t Primer complejo:\n";
				c1.mostrar();
				cout << "\n\t Segundo complejo:\n";
				c2.mostrar();
				break;
			case 4:
				resultado = c1.suma(c2);
				resultado.mostrar();
				break;
			case 5:
				cout << "\n\t Nuevo valor real: ";
				cin >> r;
				cout << "\n\t Nuevo valor imaginario: ";
				cin >> i;
				c1.set_real(r);
				c1.set_imag(i);
				cout << "\n\t Primer complejo modificado: ";
				c1.mostrar();
				break;
			case 6:
				resultado = suma(c1, c2);
				cout << "\n\t Suma: ";
				resultado.mostrar();
				break;
			case 0: cout << "\n\t Saliendo del programa...";
				break;
			default: cout << "\n\n\t Opcion invalida.";
				break;
		}
	}while(selec != 0);
	
	return 0;
}