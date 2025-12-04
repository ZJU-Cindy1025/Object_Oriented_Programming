#include <iostream>
#include<malloc.h>
using namespace std;
class point
{
	private:
		int x, y ;
	public:
		point( ) { } ;
		point( int xx, int yy ) {
			x=xx ;
			y=yy ;
		}
		point operator , (point r) {
			return r ;
		}
		point operator + (point r) {
			point t ;
			t.x=x + r.x ;
			t.y=y + r.y ;
			return  t ;
		}
		void disp( ) {
			cout<<"area: "<<x*y<<endl ;
		}
} ;
int main( )
{
	point  p1(1, 2), p2(3, 4), p3(5, 6) ;
	p1.disp( ) ;
	p2.disp( ) ;
	p3.disp( ) ;
	p1=(p1, p2+p3, p3) ;	//�����Ҳ�����p3������
	p1.disp( ) ;
}

