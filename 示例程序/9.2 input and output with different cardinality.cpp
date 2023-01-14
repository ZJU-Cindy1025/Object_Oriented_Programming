#include <iostream>
using namespace std;
int main() 
{
	int a , b , c ;
	cout << "please input a in decimal: " ;
	cin.setf( ios :: dec , ios :: basefield ) ;
	cin >> a ; // ��ʮ��������
	cout << "please input b in hexadecimal: " ;
	cin.setf( ios :: hex , ios :: basefield ) ;
	cin >> b ; // ��ʮ����������
	cout << "please input c in octal: " ;
	cin.setf( ios :: oct , ios :: basefield ) ;
	cin >> c ; // �ð˽�������
	cout << "Output in decimal :\n" ;
	cout.setf( ios :: dec, ios :: basefield );	 // ��ʮ�������
	cout << "a = " << a << "  b = " << b << "  c = " << c << endl ;
	cout.setf( ios :: hex , ios :: basefield ) ; // ��ʮ���������
	cout << "Output in hexadecimal :\n" ;
	cout << "a = " << a << "  b = " << b << "  c = " << c << endl ;
	cout.setf( ios :: oct , ios :: basefield ) ;	  // �ð˽������
	cout << "Output in octal :\n" ;
	cout << "a = " << a << "  b = " << b << "  c = " << c << endl ;
}

