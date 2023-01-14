#include<iostream>
using namespace std;
class Base
{
	public:
		Base(int x,int y) {
			a=x;
			b=y;
		}
		virtual void show() {    //�����麯��show()
			cout<<"Base----------\n";
			cout<<a<<" "<<b<<endl;
		}
	private:
		int a,b;
};
class Derived : public Base
{
	public:
		Derived(int x,int y,int z):Base(x,y) {
			c=z;
		}
		void show() {           //���¶����麯��show()
			cout<< "Derived---------\n";
			cout<<c<<endl;
		}
	private:
		int c;
};
int main()
{
	Base mb(60,60),*pc;
	Derived mc(10,20,30);
	pc=&mb;
	pc->show();     //���û���Base��show()�汾
	pc=&mc;
	pc->show();     //����������Derived��show()�汾
}

