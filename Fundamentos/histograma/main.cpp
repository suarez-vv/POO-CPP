//Autor: Suárez, V.V.
#include <iostream>
#include "CAHistograma.h"

using namespace std;


int main(int argc, char** argv){
	CAHistograma h1, h2;
	int tam, selec;
	bool creado1 = false, creado2 = false;
	do{
		cout << "\n\n-------------------------------------------------";
		cout << "\n\t\t\t ---> MENU <---\n";
		cout << "\n\t [1] Crear histograma 1";
		cout << "\n\t [2] Crear histograma 2 (copia de histograma 1)";
		cout << "\n\t [3] Cambiar tamanio de histograma 1";
		cout << "\n\t [4] Capturar datos de histograma 1";
		cout << "\n\t [5] Mostrar histograma 1";
		cout << "\n\t [6] Mostrar histograma 2";
		cout << "\n\t [7] Mostrar tamanio de histograma 1";
		cout << "\n\t [8] Mostrar tamanio de histograma 2";
		cout << "\n\t [0] Salir del programa";
		cout << "\n\n\tElige una opcion: ";
		cin >> selec;
		
		switch(selec){
			case 1:
				cout << "\n\tDame el tamanio del histograma 1: ";
				cin >> tam;
				h1.set_tam(tam);
				creado1 = true;
				break;
			case 2: 
				if(creado1){
					h2.copiar(h1);
					creado2 = true;
					cout << "\n\tHistograma 2 creado como copia de histograma 1";
				}else{
					cout << "\n\tPrimero se debe crear el histograma 1.";
				}
				break;
			case 3:
				if(creado1){
					cout << "\n\tDame el nuevo tamanio para el histograma 1: ";
					cin >> tam;
					if(tam == h1.get_tam()){
						cout << "\n\tEl histograma 1 ya es de tamanio: " << tam;
					}else{
						h1.set_tam(tam);
					}
				}else{
					cout << "\n\tPrimero se debe crear el histograma 1.";
				}
				break;
			case 4:
				if(creado1){
					h1.captura();
				}else{
					cout << "\n\tPrimero se debe crear el histograma 1.";
				}
				break;	
			case 5:
				if(creado1){
					h1.mostrarHistograma();
				}else{
					cout << "\n\tPrimero se debe crear el histograma 1.";
				}
				break;
			case 6:
				if(creado2){
					h2.mostrarHistograma();
				}else{
					cout << "\n\tPrimero se tiene que crear el histograma 2.";
				}
				break;
			case 7:
				if(creado1){
					cout << "\n\tEl tamanio del histograma 1 es: " << h1.get_tam();
				}else{
					cout << "\n\tPrimero se debe crear el histograma 1.";
				}
				break;
			case 8:
				if(creado2){
					cout << "\n\tEl tamanio del histograma 2 es: " << h2.get_tam();
				}else{
					cout << "\n\tPrimero se debe crear el histograma 2.";
				}
				break;
			case 0: 
				cout << "\n\n\tSaliendo del programa...";
				break;
			default: cout << "\n\n\tOpcion invalida.";
				break;
		}
	}while(selec != 0);
	return 0;
}