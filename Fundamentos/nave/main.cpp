//Autor: Suárez, V.V.
#include <iostream>
#include "CNave.h"

using namespace std;

int main(int argc, char** argv) {
	CNave nave1, nave2, naveCp;
	int selec, id;
	bool creado1, creado2, creado3;
	creado1=creado2=creado3 = false;
	
	do{
		cout << "\n--------------------------------------------------------------------";
		cout << "\n\t [1] Crear nave 1.";
		cout << "\n\t [2] Crear nave 2.";
		cout << "\n\t [3] Crear nave 3 como copia de nave 1.";
		cout << "\n\t [4] Modificar nave 1.";
		cout << "\n\t [5] Modificar nave 2.";
		cout << "\n\t [6] Modificar nave 3.";
		cout << "\n\t [7] Mostrar ID de nave 1.";
		cout << "\n\t [8] Mostrar ID de nave 2.";
		cout << "\n\t [9] Mostrar ID de nave 3.";
		cout << "\n\t [10] Mostrar el total de naves.";
		cout << "\n\t [0] Salir del programa.";
		cout << "\n\n\t Elige una opcion: ";
		cin >> selec;
		
		switch(selec){
			case 1:
				cout << "\n\t Dame el ID para nave 1: ";
				cin >> id;
				nave1 = CNave(id);
				creado1 = true;
				break;
			case 2:
				cout << "\n\t Dame el ID para nave 2: ";
				cin >> id;
				nave2 = CNave(id);
				creado2 = true;
				break;
			case 3:
				naveCp = CNave(nave1);
				creado3 = true;
				break;
			case 4:
				if(creado1 == true){
					cout << "\n\t El ID de la nave es: " << nave1.getID() << ".";
					cout << "\n\n\t Dame el nuevo ID de la nave 1: ";
					cin >> id;
					nave1.setID(id);
				}else{
					cout << "\n\t Primero se debe crear la nave 1.";
				}
				break;
			case 5:
				if(creado2 ==  true){
					nave2.mostrarNave();
					cout << "\n\n\t Dame el nuevo ID de la nave 2: ";
					cin >> id;
					nave2.setID(id);
				}else{
					cout << "\n\t Primero se debe crear la nave 2.";
				}
				break;
			case 6:
				if(creado3 ==  true){
					cout << "\n\t El ID de la nave es: " << naveCp.getID() << ".";
					cout << "\n\n\t Dame el nuevo ID de la nave: ";
					cin >> id;
					naveCp = CNave(id);
				}else{
					cout << "\n\t Primero se debe crear la nave 3.";
				}
				break;
			case 7:
				if(creado1 == true){
					nave1.mostrarNave();
				}else{
					cout << "\n\t Primero se debe crear la nave 1.";
				}
				break;
			case 8:
				if(creado2 ==  true){
					cout << "\n\t El ID de la nave es: " << nave2.getID() << ".";
				}else{
					cout << "\n\t Primero de se crear la nave 2.";
				}
				break;
			case 9:
				if(creado3 == true){
					naveCp.mostrarNave();
				}else{
					cout << "\n\t Primero se debe crear la nave 3.";
				}
				break;
			case 10:
				cout << "\n\t Existen un total de: " << nave1.cuenta() << " naves.";
				break;
			case 0: cout << "\n\t Saliendo del programa...";
				break;
			default: cout << "\n\n\t Opcion invalida.";
				break;
		}
		
	}while(selec !=0);
	return 0;
}