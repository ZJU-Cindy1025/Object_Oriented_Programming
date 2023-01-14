//�����಻�������������͡������������ͻ���ʽת�������͡�
//��������ָ��������ָ�������
#include <iostream>
using namespace std;
const double PI = 3.14159 ;

class Shapes			//�������Shapes����
{
	protected:
		int x, y ;
	public:
		void setvalue( int xx,  int yy=0 ) {
			x=xx ;
			y=yy ;
		}
		virtual void display( ) = 0 ;	//���麯����Ա
};

class Rectangle:public Shapes	//������Rectangle����
{
	public:
		void display( ) {		//���Ա����
			cout<<"The area of rectangle is : "<<x*y<<endl ;
		}
};
class Circle:public Shapes	//������Circle����
{
	public:
		void display( ) {	//���Ա����
			cout<<"The area of circle is : "<<PI*x*x<<endl ;
		}
};

int main( )
{
	Shapes  *ptr[2] ;		//�����������ָ��
	Rectangle  rect ;		//�������������rect
	Circle  cir ;		//�������������cir
	ptr[0] = &rect ; 		//�������ָ��ָ��Rectangle����
	ptr[0]->setvalue(5, 8) ;	//���þ��α߳�
	ptr[0]->display( ) ;	//����rect���Ա������ʾ�������
	ptr[1] = &cir ; 		//�������ָ��ָ��Circle�����
	ptr[1]->setvalue(10) ;	//����Բ�ΰ뾶
	ptr[1]->display( ) ;	//����cir���Ա������ʾԲ�����
}

