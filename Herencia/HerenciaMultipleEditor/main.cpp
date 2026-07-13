//Autor: Suárez, V.V.
#include "Editor.h"

int main(){
    int selec;
    Editor e;

    do{
        cout << "\n----------------------------------------------------------";
        cout << "\n\t\t\t ---> MENU <---";
        cout << "\n\t [1] Configurar Editor.";
        cout << "\n\t [2] Mostrar Configuracion del Editor.";
        cout << "\n\t [0] Salir del programa.";
        cout << "\n\n\t Elige una opcion: ";
        cin >> selec;

        switch(selec){
            case 1: e.configurar();
                break;
            case 2: e.mostrar();
                break;
            case 0: cout << "\n\t Saliendo del programa...";
                break;
        }
    }while(selec != 0);

    return 0;
}