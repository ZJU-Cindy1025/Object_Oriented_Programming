#include <iostream>
using namespace std;
template <class T>
T Power(T a, int exp)//���Ը������е����ͣ�������ʹ��Ĭ������ת�� 
{
	T ans = a;
	while(--exp>0) ans*=a;
	return ans;
}
// ������������
int main()
{
	cout << "3^5= " <<Power(3, 5) << endl;
	cout << "1.1^2= " << Power(1.1, 2) << endl;
	return 0;
}

