//Autor: Suárez, V.V.
#include <iostream>
#include "CHora.h"

using namespace std;


int main(){
	CHora objeto1;
	
	objeto1.militar();
	cout << endl;
	objeto1.ajuste(14, 5, 15);
	objeto1.militar();
	cout << endl;
	objeto1.standard();
	return 0;
}