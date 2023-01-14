#include <iostream>
using namespace std;
class point
{
	private:
		float  x, y ;
	public:
		point( float  xx=0,  float  yy=0 ) {
			x=xx;
			y=yy;
		}
		point( point &) ;
		~point( ) { }
		bool operator == ( point ) ;//����Ϊ��Ա������һ������ 
		bool operator !=  ( point ) ;
		point operator += ( point ) ;
		point operator -=  ( point) ;
		float get_x( ) {
			return x ;
		}
		float get_y( ) {
			return y ;
		}
};
point::point ( point &p )
{
	x=p.x;
	y=p.y;
}

bool point::operator == ( point p )
{
	if( x == p.get_x( ) && y == p.get_y( ) )  return 1 ;
	else  return 0 ;
}

bool point::operator != ( point p )
{
	if( x != p.get_x( ) && y != p.get_y( ) )  return 1 ;
	else  return 0 ;
}

point point::operator += (point p)
{
	this->x += p.get_x( ) ;
	this->y += p.get_y( ) ;
	return *this ;
}
point point::operator -= (point p)
{
	this->x -= p.get_x( ) ;
	this->y -= p.get_y( ) ;
	return *this ;
}

int main( )
{
	point  p1(1, 2), p2(3, 4), p3(5, 6) ;
	cout<<"p1 == p2?  "<<( p1 ==p2 )<<endl ;
	cout<<"p1 !=  p2?  "<<( p1 != p2 )<<endl ;
	p3 += p1;
	cout<<"p3+=p1, p3: "<<p3.get_x( )<<","<<p3.get_y( )<<endl ;
	p3 -= p1;
	cout<<"p -= p1, p3:  "<<p3.get_x( )<<","<<p3.get_y( )<<endl ;
}

