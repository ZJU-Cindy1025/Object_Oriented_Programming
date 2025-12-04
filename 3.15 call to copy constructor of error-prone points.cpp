#include<iostream>
using namespace std;
class Complex
{
	public:
	    Complex(double r,double i);
	    Complex(Complex &c);//�������캯���Ĳ��������Ƕ�������ã�����ᱨ���� 
	    Complex add(Complex c);
	    void Output();
	private:
	    double real,image;
};
Complex::Complex(double r,double i):real(r),image(i)
{
	cout<<"�������������Ĺ��캯��"<<endl;
}
Complex::Complex(Complex &c)
{
        real = c.real;
	    image = c.image;
        cout<<"���ÿ������캯��"<<endl;
}
void Complex::Output()
{
    cout<<"("<<real<<","<<image<<")"<<endl;
}
Complex Complex::add(Complex c)//ʵ�����βδ��ݵ�ʱ����ÿ������캯�� 
{
        Complex y(real + c.real,image + c.image);//�ó�ʼ��������һ���¶�����ù��캯�� 
	    return  y;//�����ķ��������Ƕ��󣬺������ص�����ʱ���ÿ������캯�� 
}
void f(Complex n)//ʵ�����βδ��ݵ�ʱ����ÿ������캯��
{
	    cout<<"n=";
	    n.Output();
}
//ע�⣬����丳ֵ�����ÿ������캯�� 
int main()
{
		Complex a(3.0,4.0),b(5.6,7.9);
		Complex c(a);//����ֵ��ʼ����ʱ����ÿ������캯��
		Complex d=a; //�����õȺŽ��и�ֵ��ʱ����ÿ������캯��
        cout<<"a=";
	    a.Output();
	    cout<<"c=";
	    c.Output();
	    cout<<"d=";
	    d.Output();
		f(b);
		c = a.add(b);
	    c.Output();
}

