#include <iostream>
using namespace std;
int Div(int x,int y); // ������������ԭ������
int main()
{
	//���ڳ��������п��ܳ��ֳ����쳣����˷���try����
	try  {
		cout<<"5/2="<<Div(5,2)<<endl;
		cout<<"8/0="<<Div(8,0)<<endl;
		cout<<"7/1="<<Div(7,1)<<endl;
	} catch(int) { //���������쳣
		cout<<"exception of dividing zero."<<endl;
	}
	cout<<"that is ok."<<endl;
}
int Div(int x,int y) //����Div�Ķ���
{
	if(y==0)
		throw y;   //�������Ϊ�㣬����һ�������쳣
	return (x/y);
}

