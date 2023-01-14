#include<iostream>
using namespace std;
class Base1
{
	public:
		Base1(int sx) {            // ����Base1�Ĺ��캯��
			x=sx;
			cout<<"Base1 constructing\n";
		}
		int getx() {
			return x;
		}
	private:
		int x;
};
class Base2
{
	public:
		Base2(int sy) {         // ����Base2�Ĺ��캯��
			y=sy;
			cout<<"Base2 constructing\n";
		}
		int gety() {
			return y;
		}
	private:
		int y;
};
class Derived:public Base1,private Base2//��������Ĺ��캯�����õ�ʱ�򣬻���Ĺ��캯�����ð������˳�� 
{
	public:
		Derived(int sx,int sy,int sz):Base2(sy),Base1(sx) {//���������˳�� 
			z=sz;
			cout<<"derived constructing\n";
		}
		int getz() {
			return z;
		}
		int gety() {
			return Base2::gety();
		}
	private:
		int z;
};
int main()

{
	Derived obj(1,3,5);
	int ma=obj.getx();
	cout<<"x="<<ma<<endl;
	int mb=obj.gety();
	cout<<"y="<<mb<<endl;
	int mc=obj.getz();
	cout<<"z="<<mc<<endl;
	return 0;
}

