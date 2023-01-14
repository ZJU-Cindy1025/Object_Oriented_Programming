#include <iostream>
using namespace std;
class Complex
{
private:
        float  real,  image;
public:
        Complex(float r=0,float i=0);
        Complex Add(const Complex &c);   		//����һ��Add����
        Complex operator+(const Complex &c); 		//����+�����������Ϊ��Ա����ʱ��ֻ��һ���βΣ�����βα��������������� 
        Complex operator-(const Complex &c); 		//����-�����������Ϊ��Ա����ʱ��ֻ��һ���βΣ�����βα���������������
        Complex& operator+=(const Complex &c); 
       //����+=����������ϸ�ֵ���������뷵��������������ã�����ֻ��һ���βΣ��ʱ��붨��Ϊ��Ա����
        Complex& operator=(const Complex &other); 
	   //����=���������ֵ��������뷵�ض�*this������
        void Show(int i);
};
Complex::Complex(float r,float i)
{
    real=r;  image=i;
}
void Complex::Show(int i)
{  //һ������£����ﲻӦ���в���i��������Ŀ����Ϊ�����ֲ�ͬ�ĸ��������ڹۿ����
    cout<<"������c"<<i<<"="<<real;
    if(image>0) 
        cout<<"+"<<image<<"i"<<endl;
    if(image<0) 
        cout<<image<<"i"<<endl;
}
Complex  Complex::Add(const Complex &c)
{
    Complex t;
    t.real=this->real+c.real;
    t.image=this->image+c.image;
    return t;
}
Complex  Complex::operator+(const Complex &c)
{
    Complex t;
    t.real=this->real+c.real;
    t.image=this->image+c.image;
    return t;
}
Complex  Complex::operator-(const Complex &c)
{
    Complex t;
    t.real=this->real-c.real;
    t.image=this->image-c.image;
    return t;
}
Complex&  Complex::operator+=(const Complex &c)
{
    real=real+c.real;
    image=image+c.image;
    return *this;
}
Complex& Complex::operator=(const Complex & other)
{
    if(this == &other)
        return *this;
    this->real=other.real;
    this->image=other.image;
    return *this;
}
int main()
{
    Complex c1(12,35),c2(20,46),c3,c4,c5,c6;
    c1.Show(1);
    c2.Show(2);
    c3=c1.Add(c2);
    c3.Show(3);
    c4=c1+c2;
    c4.Show(4);
    c2+=c1;
    c2.Show(2);
    c5=c1-c2;
    c5.Show(5);
    return 0;
}

