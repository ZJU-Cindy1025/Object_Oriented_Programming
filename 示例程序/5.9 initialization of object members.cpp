#include<iostream>
using namespace std;
class A
{
	public:
		A(int x1,float y1) {
			x=x1;
			y=y1;
		}
		void show() {
			cout<<"\n x="<<x<<" y="<<y;
		}
	private:
		int x;
		float y;
};
class B
{
	public:
		B(int x1,float y1,int z1):a(x1,y1) 
		/*Ҳ��ʹ�� 
		B(A a1��int z1):a(a1)
 		{ z=z1; }
		*/
		{
			z=z1;
		}
		void show() {
			a.show();
			cout<<" z="<<z;
		}
	private:
		A a;
		int z;
};
int main()
{
	B b(11,22,33);
	b.show();
	return 0;
}

