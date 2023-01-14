#include <iostream>
using namespace std;
int main()
{
	double x = 22.0/7 ;
	int i ;
	cout << "output in fixed :\n" ;
	cout.setf( ios::fixed | ios::showpos ) ;	// �����������ʾ +
	for( i=1; i<=5; i++ ) {
		cout.precision( i ) ;
		cout << x << endl ;
	}
	cout << "output in scientific :\n" ;
	// ���ԭ�����ã���ѧʾ�������
	cout.setf(ios::scientific, ios::fixed|ios::showpos ) ;
	for( i=1; i<=5; i++ ) {
		cout.precision(i) ;
		cout << x*1e5 << endl ;
	}
}

