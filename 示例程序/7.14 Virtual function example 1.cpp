//    Ӧ��C++�Ķ�̬�ԣ����������Ρ����κ�Բ�����
#include<iostream>
using namespace std;
class Figure 
{             // ����һ����������
public:
    Figure(double a,double b)
    {  
         x=a;
         y=b; 
    }
    virtual void show_area()
    {
        cout<<"No area computation defined";
        cout<<"for this class.\n";
    }
protected:
    double x,y;
};
class Triangle:public Figure  // ����������������
{
public:
    Triangle(double a,double b):Figure(a,b)
    {	};
    void show_area()  // �麯���ض��壬�����������ε����
    {
        cout<<"Triangle with height "<<x;
        cout<<" and base "<<y<<" has an area of ";
        cout<<x*y*0.5<<endl;}
};
class Square:public Figure 
{ 	// �������������
public:
    Square(double a,double b):Figure(a,b)
    { };
    void show_area()  // �麯���ض���,��������ε����
    {
        cout<<"Square with dimension "<<x;
        cout<<" * "<<y<<" has an area of ";
        cout<<x*y<<endl;
    }
};
class Circle:public Figure 
{ 	// ����Բ������
public:
    Circle(double a):Figure(a,a)
    {  };
    void show_area()      // �麯���ض��壬������Բ�����
    {
        cout<<"Circle with radius "<<x;
        cout<<" has an area of ";
        cout<<x*x*3.1416<<endl;
    }
};
int main()
{
    Figure *p;                       // �������ָ��p
    Triangle t(10.0,6.0);          // ���������������t
    Square s(10.0,6.0);            	// ������������s
    Circle c(10.0);                  // ����Բ�����c
    p=&t;
    p->show_area();                  // �������������
    p=&s;
    p->show_area();                  // ����������
    p=&c;
    p->show_area();                  // ����Բ���
    return 0;
}

