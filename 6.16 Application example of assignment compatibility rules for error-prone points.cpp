#include <iostream>
using namespace std;
class base
{
	public:
		int i;
		base(int x)  {
			i=x;
		}
		void show() {
			cout<<"base "<<i<<endl;
		}
};
class derive:public base
{
	public:
		derive(int x):base(x) { };
		void show() {
			cout<<"derive "<<i<<endl;
		}
};
int main()
{
	base b1(11);
	b1.show();
	derive d1(22);
	b1=d1;
	b1.show();
	derive d2(33);
	base &b2=d2;
	b2.show();
	derive d3(44);
	base *b3=&d3;
	b3->show();
	derive *d4=new derive(55);
	base *b4=d4;
	b4->show();
	delete d4;
}

