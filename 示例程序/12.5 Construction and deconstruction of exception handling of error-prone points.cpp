#include <iostream>
#include <string.h>
using namespace std;
class Student
{
	public:
		Student(int n,char* nam) {
			cout<<"constructor-"<<n<<endl;
			num=n;
			name=nam;
		}
		~Student( ) {
			cout<<"destructor-"<<num<<endl;   //������������
		}
		void get_data( );                                 //��Ա��������
	private:
		int num;
		char* name;
};
void Student::get_data( )                           //�����Ա����
{
	if(num==0)
		throw num;                            //��num=0,�׳�int�ͱ���num
	else
		cout<<num<<"  "<<name<<endl;                 //��num��0�����num,name
	cout<<"in get_data()"<<endl;                     //�����Ϣ����ʾĿǰ��get_data������
}

void fun( )
{
	Student stud1(1101,"Tan");               //��������stud1
	stud1.get_data( );                        //����stud1��get_data����
	Student stud2(0,"Li");                   //��������stud2
	stud2.get_data( );                        //����stud2��get_data����
}
int main( )
{
	cout<<"main begin"<<endl;                 //��ʾ��������ʼ��
	cout<<"call fun( )"<<endl;                 //��ʾ����fun����
	try {
		fun( );
	}                                 //����fun����
	catch(int n) {
		cout<<"num="<<n<<",error!"<<endl;//���Զ��������ٷ���num=0 
	}      //��ʾnum=0����
	cout<<"main end"<<endl;                   //��ʾ����������
	return 0;
}

