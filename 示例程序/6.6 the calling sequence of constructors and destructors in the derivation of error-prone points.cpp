#include<iostream>
using namespace std;
class Base
{
	public:
		Base() {
			cout<<"Constructing base class\n";    //����Ĺ��캯��
		}
		~Base() {
			cout<<"Destructing baes class\n";    //�������������
		}
};
class Derive:public Base
{
	public:
		Derive() {
			cout<<"Constructing derived class\n";   //������Ĺ��캯��
		}
		~Derive() {
			cout<<"Destructing derived class\n";   //���������������
		}
};
int main()
{
	Derive op;
	return 0;
}

