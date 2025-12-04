#include <iostream>
using namespace std;
class a
{
	public:
		virtual void f( )=0;
		virtual void g( )=0;
};
class b:public a
{
	public:
		void f( ) {
			cout<<endl<<"b f";
		}
};
class c:public b
{
	public:
		void f( ) {
			cout<<endl<<"c f";
		}
		void g( ) {
			cout<<endl<<"c g";
		}
};
int main( )
{
	a* pa;
	//b x;����b��û��ʵ�ִ��麯��g����Ϊ�����࣬�ʲ������ɶ���ʵ�� 
	c y;
	pa = &y;
	pa->f( );
	pa->g( ) ;
}

