#include <iostream>

using namespace std;

class CFecha{
	private:
		int dd, mm, aa;
	public:
		CFecha(); //Constructor por defecto
		CFecha(int, int, int); //Constructor con argumentos
		CFecha(CFecha &); //Constructor de copia
		void hoy();
		void maniana();
		bool bisiesto();
		//Metodos get
		int get_dd();
		int get_mm();
		int get_aa();
		//Metodos set
		void set_dd(int d);
		void set_mm(int m);
		void set_aa(int a);
};

//Prototipos de cada metodo (funcion) de la clase

//Constructor por defecto
CFecha::CFecha(){ 
	dd=mm=aa=0;
}

//Constructor con argumentos
CFecha::CFecha(int d, int m, int a){
	dd = d;
	mm = m;
	aa = a;
}

//Constructor de copia
CFecha::CFecha(CFecha &objeto){
	dd = objeto.dd;
	mm = objeto.mm;
	aa = objeto.aa;
}

void CFecha::hoy(){
	cout << "Hoy es: " << dd << "/" << mm << "/" << aa;
}

void CFecha::maniana(){
	bool bis=false;	
	
	if(bisiesto() && mm == 2){
		if(dd == 29){
			cout << "Maniana sera: 01/" << mm+1 << "/" << aa;
		}
		if(dd==28){
			cout << "Maniana sera: " << dd+1 << "/" << mm << "/" << aa;
		}
		if(dd != 28 && dd != 29){
			cout << "\n\t El dia de maniana sera: " << dd+1 << "/" << mm << "/" << aa;
		}
		bis = true;
	}
	
	if(bis == false){
		switch(dd){
			case 30: 
				if(mm == 5 || mm==6 || mm == 9 || mm == 11){
					cout << "Maniana sera: 01/" << mm+1 << "/" << aa;
				}else{
					cout << "Maniana sera: " << dd+1 << "/" << mm << "/" << aa;
				}
				break;
			case 31:
				if(mm == 12){
					cout << "Maniana sera: 01/01/" << aa+1;
				}else{
					cout << "Maniana sera: 01/" << mm+1 << "/" << aa;
				}
				break;
			default: cout << "Maniana sera: " << dd+1 << "/" << mm << "/" << aa;
				break;
		}
	}
}

bool CFecha::bisiesto(){
	return (aa % 4 == 0 && aa % 100 != 0) || (aa % 400 == 0);
}

//Metodos get
int CFecha::get_dd(){
	return dd;
}

int CFecha::get_mm(){
	return mm;
}

int CFecha::get_aa(){
	return aa;
}

//Metodos set
void CFecha::set_dd(int d){
	dd = d;
}	

void CFecha::set_mm(int m){
	mm = m;
}

void CFecha::set_aa(int a){
	aa = a;
}