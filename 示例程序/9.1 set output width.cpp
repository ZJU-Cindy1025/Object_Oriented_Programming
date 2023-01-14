#include <iostream>
using namespace std;
int main()
{ 
     char *s = "Hello";
     cout.fill( '*' ) ;			// ������
     cout.width( 10 ) ;			// ���������
     cout.setf( ios :: left ) ;		// �����
     cout << s << endl ;
     cout.width( 15 ) ;			// ���������
     cout.setf( ios :: right, ios :: left ) ;	// ���������־λ�����Ҷ���
     cout << s << endl ;
} 

