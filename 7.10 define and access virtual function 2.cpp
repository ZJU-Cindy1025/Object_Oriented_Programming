//  ������ĳ�����Student�ǻ��࣬Graduate�������࣬���Ƕ���display���ͬ���ĺ�����
#include <iostream>
#include <string>
using namespace std;
//��������Student
class Student
{
	public:
		Student(int, string,float);		//�������캯��
		virtual void display( );                                             //�����������
	protected:                                     	 //�ܱ�����Ա����������Է���
		int num;
		string name;
		float score;
};
//Student���Ա������ʵ��
Student::Student(int n, string nam,float s)                     	//���幹�캯��
{
	num=n;
	name=nam;
	score=s;
}

void Student::display( )                                       	 //�����������
{
cout<<"num:"<<num<<"\nname:"<<name<<"\nscore:"<<score<<"\n";
}
//��������������Graduate
class Graduate:public Student
{
	public:
		Graduate(int, string, float, float);                          	//�������캯��
		void display( );                                             		//�����������
	private:
		float pay;
};
// Graduate���Ա������ʵ��
void Graduate::display( )                                       	//�����������
{
cout<<"num:"<<num<<"\nname:"<<name<<"\nscore:"<<score<<"\npay="<<pay<<endl;
}

Graduate::Graduate(int n, string nam,float s,float p):Student(n,nam,s),pay(p) { }

//������
int main()
{
	Student stud1(1001,"Li",87.5);                  		 //����Student�����stud1
	Graduate grad1(2001,"Wang",98.5,563.5);         	 //����Graduate�����grad1
	Student *pt=&stud1;                             		 //����ָ���������ָ�����pt
	pt->display( );
	pt=&grad1;
	pt->display( );
	return 0;
}
/*ʹ�ö������͵�������ķ�ʽҲ���Ե����麯�����������ֵ����ڱ���ʱ���е��Ǿ�̬���࣬
��û�г�������麯�������ԡ�
ֻ��ͨ������ָ������麯��ʱ���ܻ������ʱ�Ķ�̬�ԡ�*/
/*�麯����������������ĳ�Ա����������������Ԫ������Ҳ�����Ǿ�̬��Ա������
��Ϊ�麯������Ҫ���ض��Ķ����������ü����ĸ�������*/
