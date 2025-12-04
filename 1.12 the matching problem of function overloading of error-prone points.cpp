#include <iostream>
using namespace std;
void print(double d) 
{
	cout<<"this is a double "<<d<<"\n";
}
void print(int i) 
{
	cout<<"this is an integer "<<i<<"\n";
}
int main() 
{
	int x=1,z=10;
	float y=2.0;
	char  c='a';
	print(x);		//������1���Զ�ƥ�亯��void print(int i)
	print(y);		//������2��ͨ���ڲ�ת��ƥ�亯��   void print(double i)
	//��Ϊϵͳ���Զ���float��ת����double��
	print(c); 		//������2��ͨ���ڲ�ת��ƥ�亯�� void  print(int i)
	//��Ϊϵͳ���Զ���char��ת����int��
	print(double(z));     	//������3��ƥ��void print(double i)
	//��Ϊ�����н�ʵ��zǿ��ת��Ϊdouble�͡�
}
