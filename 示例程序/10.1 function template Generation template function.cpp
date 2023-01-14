#include <iostream>
using namespace std;
template<class T>    //����һ������ģ�壬��仰������ǰ��
T max(T x, T y)
{
	return (x > y) ? x : y;
}
int main()
{
	int a = 6, b = 8;
	float c = 8.5, d = 2.2;
	double e = 21.123, f = 145.987;
	char g = 'z', h = 'm';
	cout << max(a, b) << endl;   //����ģ���ʵ����
	cout << max(c, d) << endl;
	cout << max(e, f) << endl;
	cout << max(g, h) << endl;
}

