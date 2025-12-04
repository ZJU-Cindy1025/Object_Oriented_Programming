#include <iostream>
#include <string.h>
using namespace std;
class word
{
	private:
		char  *str ;
	public:
		word(char *s) {
			str = new char[ strlen(s)+1 ] ;
			strcpy( str, s ) ;
		}
		char &operator [ ] ( int k ) {//�±�������൱�ڸ�ֵ���ʷ������� 
			return  *( str+k ) ;
		}
		void disp( ) {
			cout << str <<endl ;
		}
};
int main( )
{
	char *s= "china";
	word w( s );
	w.disp( );
	int n = strlen( s );
	while( n>=0 ) {
		w[n-1] = w[n-1] - 32;
		n -- ;
	}
	w.disp( );
}

