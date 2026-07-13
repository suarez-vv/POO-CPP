#include <iostream>

using namespace std;

class CNave{
	private:
		int id;
		
	public:
		static int total;
		CNave();
		CNave(int id);
		CNave(CNave &obj);
		int getID() const;	
		void setID(int id);
		void mostrarNave();
		inline static int cuenta();
		~CNave();		
};

int CNave::total = 0;

CNave::CNave(){
	id = 1000;
	total++;
}

CNave::CNave(int id){
	this->id = id;
	total++;
	
}
CNave::CNave(CNave &obj){
	id = obj.id;
	total++;
}

int CNave::getID() const{
	return id;
}
void CNave::setID(int id){
	this->id = id;
}

void CNave::mostrarNave(){
	cout << "\n\t El ID de la nave es: " << id;
}
int CNave::cuenta(){
	return total;
}

CNave::~CNave(){
	total--;
}
