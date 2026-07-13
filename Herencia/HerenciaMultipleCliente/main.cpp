//Autor: Suárez, V.V.
#include "ClienteEspecial.h"

int main(){
    int selec;
    ClienteEspecial ce;

    do{
        cout << "\n----------------------------------------------------------";
        cout << "\n\t\t\t ---> MENU <---";
        cout << "\n\t [1] Registrar Cliente Especial.";
        cout << "\n\t [2] Mostrar Datos de Cliente Especial.";
        cout << "\n\t [0] Salir del programa.";
        cout << "\n\n\t Elige una opcion: ";
        cin >> selec;

        switch(selec){
            case 1: ce.capturarDatos();
                break;
            case 2: ce.mostrarDatos();
                break;
            case 0: cout << "\n\t Saliendo del programa...";
                break;
        }
    }while(selec != 0);

    return 0;
}