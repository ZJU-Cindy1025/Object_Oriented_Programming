#include<iostream>
using namespace std;
void showValue(int x, int y, bool Max = true)
{
	int m;
	if (Max)
	{
		m=(x > y) ? x : y ;
		cout << "the bigger value is: " <<m<<endl;
	}
	else
	{
		m= (x < y) ? x : y ;
		cout << "the smaller value is: " <<m<<endl;
	}
}
int main() 
{
	int a = 5, b = 10;
	showValue(a, b);
	showValue(a, b, false);
	return 0;
}
/*
��1���ں���ԭ���У�����ȡȱʡֵ�Ĳ�����������ڲ�ȡȱʡֵ�Ĳ������ұߡ�
�磺int fun(int i,int j=5,int k);   //����
    int fun(int i,int k,int j=5);   //��ȷ
��2���ں�������ʱ����ĳ������ʡ�ԣ������Ĳ�����Ӧʡ�Զ�����ȱʡֵ��
�磺
    init (,20)   //����
*/
