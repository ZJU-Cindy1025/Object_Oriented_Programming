#include <iostream>
using namespace std;
class point
{
	private:
		float x, y ;
	public:
		point( float xx=0,  float yy=0 ) {
			x=xx;
			y=yy;
		}
		float get_x( ) {
			return x ;
		}
		float get_y( ) {
			return y ;
		}
		point operator + (point p1);		//�����������+������Ա������һ������ 
		point operator - (point p1);		//�͡�-��Ϊ��Ա��������Ա������һ������ 
};
point point::operator+( point q )
{
	return  point ( x+q.x,  y+q.y ) ;
}
point point::operator - ( point q )
{
	return  point ( x-q.x,  y-q.y ) ;
}

int main( )
{
	point  p1(3, 3), p2(2, 2), p3, p4 ; 	//����point��Ķ���
	p3=p1+p2 ;				//�������
	p4=p1-p2 ;				//�������
	cout<<"p1+p2: x="<<p3.get_x( )<<", y="<<p3.get_y( )<<endl;
	cout<<"p1- p2: x="<<p4.get_x( )<<", y="<<p4.get_y( )<<endl;
}

