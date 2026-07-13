#include <iostream>
#include <ctime>

using namespace std;

class CVector{
    private:
        int *vec;
        int tam;
    public:
        inline CVector(){
        	tam = 0;
        	vec = new int[1];
		}
        
        inline CVector(int tam){
			this->tam = tam;
			vec = new int[tam];
			for (int i=0; i<tam; i++){
				vec[i] = 0;
			}
		}
		
        inline CVector(CVector &obj){
			tam = obj.tam;
			vec = new int[tam];
			for (int i=0; i<tam; i++){
				vec[i] = obj.vec[i];
			}
		}
        inline int get_tam()const;
        inline void set_tam(int tam);
        void generaVecAleatorio();
        void imprime();
        int suma();
        CVector multiplicaVector(CVector &obj);
        void multiplicaEscalar(int esc, CVector &resultado);
        ~CVector(); //Destructor
};

int CVector::get_tam()const{
	return tam;
}

void CVector::set_tam(int tam){
    if(this->tam != tam){
    	delete[] vec;
    	this->tam = tam;
    	vec = new int[tam];
    	for(int i=0; i<tam; i++){
    		vec[i] = 0;
		}
	}
}

void CVector::generaVecAleatorio(){
	srand(time(NULL));
	for(int i=0; i<tam; i++){
		vec[i] = 1 + rand()%(100+1-1); //Numeros aleatorios entre 1 y 100
	}
}

void CVector::imprime(){
	cout << "[ ";
	for (int i=0; i<tam; i++){
		cout << vec[i] << " ";
	}
	cout << "]";
	cout << endl;
}

int CVector::suma(){
	int total=0;
	imprime();
	for (int i=0; i<tam; i++){
		total+=vec[i];
	}
	//cout << "\nLa suma del vector es: " << total << ".";
	return total;
}

CVector CVector::multiplicaVector(CVector &obj){
	if(this->tam != obj.tam){
		//si los tamanios no son iguales, retorma una copia del vector igual
		return (*this);
	}
	CVector resultado(tam);
	for(int i=0; i<tam; ++i){
		resultado.vec[i] = this->vec[i] * obj.vec[i];
	}
	return resultado;
}

void CVector::multiplicaEscalar(int esc, CVector &resultado){
	resultado.set_tam(this->tam);
	for(int i=0; i<tam; i++){
		resultado.vec[i] = this->vec[i] * esc;
	}
}

CVector::~CVector(){
	delete[] vec;
}