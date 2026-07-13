#include <iostream>

using namespace std;

class CHora{
	private:
		int hh,mm,ss;
	public:
		CHora();
		void militar();
		void standard();
		void ajuste(int h, int m, int s);
};

CHora::CHora(){
	hh=mm=ss=0;
}

void CHora::militar(){
	cout << (hh<10? "0":"") << hh << (mm<10? "0":"") << mm;
}

void CHora::standard(){
	cout << ( ( hh == 0 || hh == 12 ) ? 12 : hh % 12 ) << ":" << ( mm < 10 ? "0":"" ) << mm << ":" << (ss < 10 ? "0":"" ) << ss << ( hh < 12 ? "AM" : " PM");
}

void CHora::ajuste(int h, int m, int s){
	hh = h;
	mm = m;
	ss = s;
}



