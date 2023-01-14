#include <iostream>
using namespace std;
template<typename T>   // ģ������������TΪ���Ͳ���
T max0(T a, T b)               // ����һ��ͨ�ú�����T��Ϊ�����������
{
	if (b > a) return b;
	else return a;
}

int main()
{
	int i1 = 111,i2 = 222,i; 
	double d1 = 12.34, d2 = 56.78,d;
	i = max0(i1, i2);                     // ����ģ�庯������ʱT�� int ȡ��
	d = max0(d1, d2);            	// ����ģ�庯������ʱT�� double ȡ��
	cout << "i_max=" << i << endl;
	cout << "d_max=" << d << endl;
	return 0;
}

