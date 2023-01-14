#include<iostream>
using namespace std;
class A
{
	public:
		void setA(int x) {
			a=x;
		}
		void printA() {
			cout<<"a="<<a<<endl;
		}
	private:
		int a;
};
class B
{
	public:
		void setB(int x) {
			b=x;
		}
		void printB() {
			cout<<"b="<<b<<endl;
		}
	private:
		int b;
};
class C:public A,private B
{
	public:
		void setC(int x,int y) {
			c=x;
			setB(y);
		}
		void printC() {
			printB();
			cout<<"c="<<c<<endl;
		}
	private:
		int c;
};
int main()
{
	C obj;
	obj.setA(3);
	obj.printA();
	//obj.setB(4);���� 
	//obj.printB();���� 
	obj.setC(6,8);
	obj.printC();
}

