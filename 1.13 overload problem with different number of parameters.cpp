#include <iostream>
using namespace std;
int max(int a,int b,int c) 
{
    if(b>a) a=b;
    if(c>a) a=c;
    return a;
}
int max(int a,int b) 
{
    if(a>b) return a;
    else return b;
}
int main()
{
     int max(int a,int b,int c);              //��������
     int max(int a,int b);                    //��������
     int a=8, b=-12, c=27;
     cout<<"max(a,b,c)="<<max(a,b,c)<<endl;            //3�������е������
     cout<<"max(a,b)="<<max(a,b)<<endl;                  //2�������е������
}
/*
���غ����䲻��ֻ�Ǻ����ķ���ֵ/�������Ͳ�ͬ��Ӧ�������βεĸ������������ͻ����˳����������ͬ��
	�磺
	void myfun(int i)
    {������������}
	int myfun(int i)
    {������������}
�������ؾ��Ǵ���ġ�
*/ 
