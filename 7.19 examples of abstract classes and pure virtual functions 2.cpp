#include <iostream>
using namespace std;
class A
{
	public:
		virtual  void f( ) {
			cout<<"A f"<<endl;
		}
};
class B:public A
{
	public:
		void f( ) {
			cout<<"B f"<<endl;
		}
};
class C:public B
{
	public:
		void f( ) {
			cout<<"C f"<<endl;
		}
};
int main( )
{
	A a;
	B b;
	C c;
	A *p;
	a.f( );
	b.f( );
	c.f( );
	p = &a;
	p->f( );
	p = &b;
	p->f( );
	p = &c;
	p->f( );
}

