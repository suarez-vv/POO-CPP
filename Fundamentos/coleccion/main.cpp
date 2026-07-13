//Autor: Suárez, V.V.
#include <iostream>
#include <string>
#include "CColeccion.h"

using namespace std;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	Coleccion col;
	string titulo;
	int selec, dia, mes, anio, numCanciones, index;
	float precio;
	index = 0;
	
	do{
		cout << "\n----------------------------------------------";
		cout << "\n\t [1] Agregar disco.";
		cout << "\n\t [2] Mostrar coleccion.";
		cout << "\n\t [3] Calcular valor total de la coleccion.";
		cout << "\n\t [4] Buscar disco por titulo.";
		cout << "\n\t [0] Salir del programa";
		cout << "\n\n\t Elige una opcion: ";
		cin >> selec;
		
		switch(selec){
			case 1:{
				cout << "\n\t Dame el nombre del disco: ";
				cin.ignore();
				getline(cin, titulo);
				cout << "\n\t Dame el numero de canciones: ";
				cin >> numCanciones;
				cout << "\n\t Dame el dia de la fecha de compra del disco: ";
				cin >> dia;
				cout << "\n\t Dame el mes de la fecha de compra del disco: ";
				cin >> mes;
				cout << "\n\t Dame el anio de la fecha de compra del disco: ";
				cin >> anio;
				cout << "\n\t Dame el precio del disco: ";
				cin >> precio;
				Date fecha(dia, mes, anio);
				Disco disco(titulo, numCanciones, fecha, precio);
				cout << "\n\tCorrecto";
				if(col.agregar_disco(disco)){
					cout << "\n\t Disco agregado correctamente.";
				}else{
					cout << "\n\t La coleccion esta llena, no se puede agregar el disco.";
				}
				break;
			}
			case 2:
				if(col.esta_vacia()){
					cout << "\n\t La coleccion esta vacia no hay nada que mostrar.";
				}else{
					col.mostrar();
				}
				break;
			case 3:
				if(col.esta_vacia()){
					cout << "\n\t La coleccion esta vacia no hay nada que mostrar.";
				}else{
					cout << "\n\t El valor total de la coleccion es $" << col.calcular_valor_total();
				}
				break;
			case 4:
				if(col.esta_vacia()){
					cout << "\n\t La coleccion esta vacia, no se puede buscar el disco.";
				}else{
					cout << "\n\t Dame el titulo del disco: ";
					cin.ignore();
					getline(cin, titulo);
					index = col.buscar_disco(titulo);
					if(index == -1){
						cout << "\n\t El disco no esta en la coleccion.";
					}else{
						cout << "\n\t El disco si esta en la coleccion en la posicion " << index+1 << ".";
					}
				}
				break;
			case 0: cout << "\n\t Saliendo del programa.";
				break;
			default: cout << "\n\n\t Opcion invalida.";
				break;
		}
	}while(selec != 0);
	return 0;
}