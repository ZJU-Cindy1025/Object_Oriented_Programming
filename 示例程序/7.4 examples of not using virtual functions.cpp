#include<iostream>
using namespace std;
class A
{
	public:
		void show() {
			cout<<"A";
		}
};
class B:public A
{
	public:
		void show() {
			cout<<"B";
		}
};
main()
{
	A a,*pc;
	B b;
	pc=&a;
	pc->show();
	pc=&b;
	pc->show();
	return 0;
}

