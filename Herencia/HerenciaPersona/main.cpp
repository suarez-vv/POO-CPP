//Autor: Suárez, V.V.
#include "Persona.h"

int main(){
    int selec;
    Persona p1;
    Estudiante e1;
    Trabajador t1;
    Directivo di1;
    Docente do1;

    do{
        cout << "\n\n----------------------------------------------------------\n";
        cout << "\n\t\t\t ---> MENU <---\n";
        cout << "\n\t [1] Llenar Datos de Persona.";
        cout << "\n\t [2] Mostrar Datos de Persona.";
        cout << "\n\t [3] Llenar Datos de Estudiante.";
        cout << "\n\t [4] Mostrar Datos de Estudiante.";
        cout << "\n\t [5] Llenar Datos de Trabajador.";
        cout << "\n\t [6] Mostrar Datos de Trabajador.";
        cout << "\n\t [7] Llenar Datos de Directivo.";
        cout << "\n\t [8] Mostrar Datos de Directivo.";
        cout << "\n\t [9] Llenar Datos de Docente.";
        cout << "\n\t [10] Mostrar Datos de Docente.";
        cout << "\n\t [0] Salir del programa.";
        cout << "\n\n\t Elige una opcion: ";
        cin >> selec;

        switch(selec){
            case 1: p1.capturar();
                break;
            case 2: p1.mostrar();
                break;
            case 3: e1.capturar();
                break;
            case 4: e1.mostrar();
                break;
            case 5: t1.capturar();
                break;
            case 6: t1.mostrar();
                break;
            case 7: di1.capturar();
                break;
            case 8: di1.mostrar();
                break;
            case 9: do1.capturar();
                break;
            case 10: do1.mostrar();
                break;
            case 0: cout << "\n\t Saliendo del programa...";
                break;
            default: cout << "\n\n\t Opcion invalida.\n";
                break;
        }
    }while(selec != 0);
    return 0;
}