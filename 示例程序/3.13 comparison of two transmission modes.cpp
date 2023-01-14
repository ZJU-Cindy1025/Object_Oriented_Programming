#include <iostream>
using namespace std;
//ֵ����
void change1(int n) 
{
	cout<<"\n"<<"ֵ����--����������ַ"<<&n;
	//��ʾ���ǿ����ĵ�ַ������Դ��ַ
	n++;
}
//���ô���
void change2(int &n) 
{
	cout<<"\n"<<"���ô���--����������ַ"<<&n;
	n++;
}
//ָ�봫��
void change3(int *n) 
{
	cout<<"\n"<<"ָ�봫��--����������ַ"<<&*n  ;
	*n=*n+1;
}
int  main() {
	int n=10;
	cout<<"ʵ�εĵ�ַ"<<&n;
	change1(n);
	cout<<"\n"<<"after change1() n="<<n;
	change2(n);
	cout<<"\n"<<"after change2() n="<<n;
	change3(&n);
	cout<<"\n"<<"after change3() n="<<n<<"\n";
	return 0;
}

