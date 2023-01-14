//�Ķ����г���д��������� 
#include<iostream>
using namespace std;
class A
{
public:
	A()
	{
		cout << "��Aӭ����2022" << endl;
	}
	~A()
	{
		cout << "��A������2021" << endl;
	}
};
class B :virtual public A
{
public:
	A a;
	B()
	{
		cout << "��Bӭ����2022" << endl;
	}
	~B()
	{
		cout << "��B������2021" << endl;
	}
};
class C :virtual public A
{
public:
	C()
	{
		cout << "��Cӭ����2022" << endl;
		static B b;
	}
	~C()
	{
		cout << "��C������2021" << endl;
	}
};
class D :public B, public C
{
public:
	D()
	{
		cout << "��Dӭ����2022" << endl;
	}
	~D()
	{
		cout << "��D������2021" << endl;
	}
};
A a0;
D d0;
void f()
{
	C c;
	cout << "�Ҹ�ϰ������" << endl;
	throw 1;
}
int main()
{
	cout << "������������ʼ" << endl;
	try
	{
		f();
		cout << "��ȥ������" << endl;
	}
	catch (int)
	{
		cout << "�ǻ����Ͻ���" << endl;
	}
	cout << "���˺�����ȥ��ϰ" << endl;
	return 0;
}

