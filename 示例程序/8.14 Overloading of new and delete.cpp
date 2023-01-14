#include <iostream>
#include<malloc.h>
using namespace std;
class rect
{
	private:
		int  length, width;
	public:
		rect ( int l,  int w ) {
			length = l;
			width = w;
		}
		void *operator new ( size_t  size) {	//size_t  unsigned integer
			return  malloc( size ) ;
		}

		void operator delete( void *p ) {
			free( p ) ;
		}

		void disp( ) {
			cout<<"area: "<<length*width<<endl ;
		}
};
int main( )
{
	rect  *p ;
	p = new rect ( 5, 9 ) ;			//���ù��캯��rect( 5, 9 )
	p->disp( ) ;
	delete  p ;
}

