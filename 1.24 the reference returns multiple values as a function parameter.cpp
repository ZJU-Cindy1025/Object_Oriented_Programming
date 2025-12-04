#include <iostream>
using namespace std;
void max_min(int *p, int n, int &max, int &min);    //��������max_min
int main()
{
	int a[10];
	int ma, mi;
	int i;
	for (i = 0; i < 10; i++)
		cin >> a[i];
	max_min(a, 10, ma, mi);   //���ú���max_min 
	cout << ma <<' '<<mi;
}
void max_min(int *p, int n, int &max, int &min)         //�β�max ��min���������
{
	int i = 0;
	max = *(p + i);
	min = *(p + i);
	for (i = 1; i < n; i++)
	{
		if (max < *(p + i))
			max = *(p + i);     	//ʵ���Ͼ��Ƕ�ʵ�α���ma��ֵ
		if (min > *(p + i))
			min = *(p + i);   	//ʵ���Ͼ��Ƕ�ʵ�α���mi��ֵ
	}
}
