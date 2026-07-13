#include <iostream>
#include <cstring>

using namespace std;

class CAHistograma{ //Inicio de clase principal
	private:
		class Estudiante{ //Inicio de clase interna
			public:
				char nombre[80];
				double cal;
				Estudiante(){ //Constructor por defecto de datos
					strcpy(nombre, "");
					cal = 0.0;
				} 
		}; //Fin de clase interna
		Estudiante *estudiantes;
		int nEstudiantes;
	
	public:
		CAHistograma();
		CAHistograma(int);
		CAHistograma(CAHistograma &);
		int get_tam();
		void set_tam(int);
		void captura();
		void mostrarHistograma();
		void copiar(CAHistograma &);
		~CAHistograma(); //Destructor
}; //Fin de clase principal

CAHistograma::CAHistograma(){
	nEstudiantes = 0;
	estudiantes = new Estudiante[nEstudiantes];
}

CAHistograma::CAHistograma(int n){
	nEstudiantes = n;
	estudiantes = new Estudiante[nEstudiantes];
}

CAHistograma::CAHistograma(CAHistograma& h){
	nEstudiantes = h.nEstudiantes;
	estudiantes = new Estudiante[nEstudiantes];
	for(int i=0; i<nEstudiantes; ++i){
		estudiantes[i] = h.estudiantes[i];
	}
}

int CAHistograma::get_tam(){
	return nEstudiantes;
}

void CAHistograma::set_tam(int n){
	nEstudiantes = n;
	delete[] estudiantes; //Liberar memoria anterior
	estudiantes = new Estudiante[nEstudiantes];
}

void CAHistograma::captura(){
	for(int i=0; i<nEstudiantes; ++i){
		cout << "\n\tIngrese el nombre del estudiante " << (i+1) << ": ";
		cin.ignore();
		cin.getline(estudiantes[i].nombre, 80);
		cout << "\n\tIngrese la calificacion del estudiante " << (i+1) << ": ";
		cin >> estudiantes[i].cal;
	}
}
		
void CAHistograma::mostrarHistograma(){
	cout << "\n\n\tHistograma de calificaciones:\n\n";
	for(int i=0; i<nEstudiantes; ++i){
		cout << estudiantes[i].nombre << " ";
		for(int j=0; j<estudiantes[i].cal; ++j){
			cout << "*";
		}
		cout << " (" << estudiantes[i].cal << ")\n";
	}
}

void CAHistograma::copiar(CAHistograma &h){
	delete[] estudiantes;
	nEstudiantes = h.nEstudiantes;
	estudiantes = new Estudiante[nEstudiantes];
	for(int i=0; i<nEstudiantes; ++i){
		estudiantes[i] = h.estudiantes[i];
	}
}
	
CAHistograma::~CAHistograma(){
	delete[] estudiantes;
}