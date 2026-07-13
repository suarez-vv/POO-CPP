//Autor: Suárez, V.V.
#include <iostream>
#include "CVector.h"
using namespace std;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */


int main(int argc, char** argv) {
	int suma, selec, tam, esc, idx;
	CVector v1, v2, v3;
	CVector *v4 = NULL;
	bool creado1 = false, creado2 = false, creado4 = false;
	
	do{
		cout << "\n\n\t----------------------------------------------";
		cout << "\n\n\t\t\t ---> MENU CVector <---\n";
		cout << "\n\n\t [1] Crear vector 1";
		cout << "\n\n\t [2] Crear vector 2";
		cout << "\n\n\t [3] Imprime vector 1";
		cout << "\n\n\t [4] Imprime vector 2";
		cout << "\n\n\t [5] Sumar elementos del vector 1";
		cout << "\n\n\t [6] Multiplicar vector 1 por vector 2";
		cout << "\n\n\t [7] Multiplicar vector 1 por escalar";
		cout << "\n\n\t [8] LLenar vector 1 aleatoriamente";
		cout << "\n\n\t [9] Llenar vector 2 aleatoriamente";
		cout << "\n\n\t [10] Crear vector 4 dinamico";
		cout << "\n\n\t [11] Imprimir vector 4 dinamico";
		cout << "\n\n\t [12] Llenar vector 4 dinamico";
		cout << "\n\n\t [13] Sumar elementos del vector";
		cout << "\n\n\t [14] Multiplicar vector 4 por vector 1";
		cout << "\n\n\t [15] Multiplicar vector 4 por escalar";
		cout << "\n\n\t [16] Mostrar tamanio del vector 4";
		cout << "\n\n\t [0] Salir del programa";
		cout << "\n\n\n\t Elige una opcion: ";
		cin >> selec;
		
		switch(selec){
			case 1:
				cout << "\n\tTamanio del vector 1: ";
				cin >> tam;
				v1.set_tam(tam);
				creado1 = true;
				break;
			case 2:
				cout << "\n\tTamanio del vector 2: ";
				cin >> tam;
				v2.set_tam(tam);
				creado2 = true;
				break;
			case 3:
				if(creado1){
					cout << "\n\n\tEl vector es: \n";
					v1.imprime();
				}else{
					cout << "\n\tPrimero se tiene que crear el vector 1.";
				}
				break;
			case 4:
				if(creado2){
					cout << "\n\n\tEl vector es: \n";
					v2.imprime();
				}else{
					cout << "\n\tPrimero se tiene que crear el vector 2.";
				}
				break;
			case 5:
				if(creado1){
					suma = v1.suma();
					cout << "\n\tLa suma del vector es: " << suma << endl;
				}else cout << "\n\tPrimero se tiene que crear el vector 1.";
				
				break;
			case 6:
				if(creado1 && creado2){
					v3 = v1.multiplicaVector(v2);
					cout << "\n\tEl resultado de la multiplicacion es: \n";
					v3.imprime();
				}else{
					cout << "\n\tPrimero se tienen que crear los vectores 1 y 2.";
				}
				break;
			case 7:
				if(creado1){
					cout << "\n\tDame el escalar: ";
					cin >> esc;
					v1.multiplicaEscalar(esc, v3);
					cout << "\n\tEl resultado de la multiplicacion es: \n";
					v3.imprime();
				}else{
					cout << "\n\tPrimero se tiene que crear el vector 1.";
				}
				break;
			case 8: 
				if(creado1) v1.generaVecAleatorio();
				else cout << "\n\tPrimero se tiene que crear el vector 1.";
				break;
			case 9:
				if(creado2) v2.generaVecAleatorio();
				else cout << "\n\tPrimero se tiene que crear el vector 2.";
				break;
			case 10:
				cout << "\n\tTamanio del vector dinamico: ";
				cin >> tam;
				v4 = new CVector(tam);
				creado4 = true;
				break;
			case 11:
				if(creado4) v4->imprime();
				else cout << "\n\tPrimero se debe crear el vector 4.";
				break;
			case 12:
				if(creado4) v4->generaVecAleatorio();
				else cout << "\n\tPrimero se debe crear el vector 4.";
				break;
			case 13:
				if(creado4) suma = v4->suma();
				else cout << "\n\tPrimero se debe crear el vector 4.";
				cout << "\n\tLa suma del vector 4 es: " << suma << endl;
				break;
			case 14:
				if(creado4){
					v3 = v4->multiplicaVector(v1);
					v3.imprime();
				}else cout << "\n\tPrimero de debe crear el vector 4.";
				break;
			case 15:
				if(creado4){
					cout << "\n\tDame el escalar: ";
					cin >> esc;
					v4->multiplicaEscalar(esc, v3);
					cout << "\n\tEl resultado de la multiplicacion es:\n\n";
					v3.imprime();
				}else cout << "\n\tPrimero se debe crear el vector 4.";
				break;
			case 16:
				if (creado4) cout << "\n\tTamanio del vector 4: " << v4->get_tam();
				else cout << "\n\tPrimero se debe crear el vector 4.";
				break;
			case 0: cout << "\n\tSaliendo del programa....";
				break;
			default: cout << "\n\t Opcion invalida\n";
				break;
			
		}
		
	}while(selec != 0);
	return 0;
}
