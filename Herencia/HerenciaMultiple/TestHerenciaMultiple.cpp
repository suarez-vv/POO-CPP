//Autor: Suárez, V.V.
#include "clases.h"

int main(){
    int selec;
    Estudiante e1;
    Trabajador t1;
    estudiante_trabajador et1;

    do{
        cout << "\n----------------------------------------------------------\n";
        cout << "\n\t\t\t ------> MENU <------\n";
        cout << "\n\t [1] Llenar Datos de Estudiante.";
        cout << "\n\t [2] Mostrar Datos de Estudiante.";
        cout << "\n\t [3] Llenar Datos de Trabajador.";
        cout << "\n\t [4] Mostrar Datos de Trabajador.";
        cout << "\n\t [5] Llenar Datos de Estudiante-Trabajador.";
        cout << "\n\t [6] Mostrar Datos de Estudiante-Trabajador.";
        cout << "\n\t [0] Salir del programa.";
        cout << "\n\n\t Elige una opcion: ";
        cin >> selec;

        switch(selec){
            case 1: e1.capturar();
                break;
            case 2: e1.mostrar();
                break;
            case 3: t1.capturar();
                break;
            case 4: t1.mostrar();
                break;
            case 5: et1.capturar();
                break;
            case 6: et1.mostrar();
                break;
            case 0: cout << "\n\t Saliendo del programa...";
                break;
            default: cout << "\n\n\t Opcion invalida.\n";
                break;
        }
    }while(selec != 0);
    return 0;
}