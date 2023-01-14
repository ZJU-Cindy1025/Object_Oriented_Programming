#include <iostream>
using namespace std;
int main( )
{
	void f1( );
	try {
		f1( );   //����f1( )
	} catch(double) {//�ҵ���double���ʴ����������ȥ��ִ����������� 
		cout<<"OK0!"<<endl;
	}
	cout<<"end0"<<endl;
	return 0;
}
void f1( )
{
	void f2( );
	try {
		f2( );   //����f2( )
	} catch(char) {//Ѱ��char��û�ҵ� 
		cout<<"OK1!";
	}
	cout<<"end1"<<endl;
}
void f2( )
{
	void f3( );
	try {
		f3( );       //����f3( )
	} catch(int) {//Ѱ��double��û�ҵ� 
		cout<<"Ok2!"<<endl;
	}

	cout<<"end2"<<endl;
}
void f3( )
{
	double a=0;
	try {
		throw a;   //�׳�double�����쳣��Ϣ����ʱtry�������䲻��ִ�� 
	} catch(float) {
		cout<<"OK3!"<<endl;
	}
	cout<<"end3"<<endl;
}

