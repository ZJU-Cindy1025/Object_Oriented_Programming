#include<iostream>
using namespace std;
class Square 
{
	private:
		double length;
	public:
		Square(double x); //���캯��
		void area() //�����������ڶ��壬Ĭ��Ϊ������������������������ѭ����䣬�����Щʱ������ױ���
		{ 
			cout<<"�����ε����Ϊ:"<<length*length<<endl;
		}
		inline void Perimeter();  //������������
};
Square::Square(double x) 
{
	length=x;
}
void Square::Perimeter() //������������
{ 
	cout<<"�����ε��ܳ�Ϊ:"<<4*length<<endl;
} 
int main() 
{
	Square ss(2.0);
	ss.area ();
	ss.Perimeter ();
}

