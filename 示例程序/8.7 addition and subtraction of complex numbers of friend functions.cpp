#include <iostream>
using namespace std;
class Complex
{
	private:
		float real,image;
	public:
		Complex(float r=0,float i=0);
		friend Complex operator+( const Complex &, const Complex &);//����Ϊ��Ԫ������ʱ��û��thisָ�룬��û��Ĭ�ϲ�����Ҫָ�������β� 
		friend Complex operator-( const Complex &, const Complex &);
		void Show(int i);
};
Complex::Complex(float r,float i)
{
	real=r;
	image=i;
}
void Complex::Show(int i)
{
	cout<<"����:c"<<i<<"="<<real;
	if(image>0)
		cout<<"+"<<image<<"i"<<endl;
	if(image<0)
		cout<<image<<"i"<<endl;
}
Complex operator+( const Complex &c1, const Complex &c2)
{
	Complex t;
	t.real=c1.real+c2.real;
	t.image=c1.image+c2.image;
	return t;
}
Complex operator-( const Complex &c1, const Complex &c2)
{
	Complex t;
	t.real=c1.real-c2.real;
	t.image=c1.image-c2.image;
	return t;
}
int main()
{
	Complex c1(12,35),c2(20,46),c3,c4;
	c1.Show(1);
	c2.Show(2);
	c3=c1+c2;
	c3.Show(3);
	c4=c1-c2;
	c4.Show(4);
	return 0;
}

