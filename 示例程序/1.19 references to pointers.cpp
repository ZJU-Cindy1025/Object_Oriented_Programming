#include <iostream>
using namespace std;
int main() 
{
	int* a;      //����ָ�����a
	int* &p= a;   //��������p����ʼ��Ϊָ�����a������p��a�����ã�������
	int b = 10;
	p=&b;        //�ȼ���a=&b����������b�ĵ�ַ����a��
	cout<<*a<<endl;    //�������b��ֵ
	cout<<*p<<endl;    //�ȼ���cout<<*a;
	cout<<a<<endl; //���a��p�ĵ�ַ
	cout<<p<<endl;
}

