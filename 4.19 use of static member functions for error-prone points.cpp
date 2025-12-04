#include<iostream>
#include<string.h>
using namespace std;
class Student
{
	private:
		char *name;
		char *stu_no;
		float score;
		static int count;
		static float sum;
	public:
		Student(char *name1,char *stu_no1,float score1);
		~Student();
		void show();
		static void show_count_sum();//��̬��Ա����ֻ�ܷ��ʾ�̬���ݳ�Ա 
};
Student::Student(char *name1,char *stu_no1,float score1 )
{
	name=new char[strlen(name1)+1];
	strcpy(name,name1);
	stu_no=new char[strlen(stu_no1)+1];
	strcpy(stu_no,stu_no1);
	score=score1;
	++count;                         // �ۼ�ѧ������
	sum=sum+score;             // �ۼ��ܳɼ�
}
Student::~Student()
{
	delete []name;
	delete []stu_no;
	--count;
	sum=sum-score;
}
void Student::show()
{
	cout<<"\n name: "<<name;
	cout<<"\n stu_no: "<<stu_no;
	cout<<"\n score: "<<score;
}
void Student::show_count_sum()       // ��̬��Ա����
{
	cout<<"\n count: "<<count;    // �����̬���ݳ�Ա
	cout<<"\n sum: "<<sum;        // �����̬���ݳ�Ա
}
int Student::count=0;               // ��̬���ݳ�Ա��ʼ��
float Student::sum=0.0;           // ��̬���ݳ�Ա��ʼ��
int main()
{
	Student stu1("Liming","990201",90);
	stu1.show();
	Student::show_count_sum();  // ʹ���������ʾ�̬��Ա��������̬��Ա����ֻ�ܷ��ʾ�̬���ݳ�Ա  
	Student stu2("Zhanghao","990202",85);
	stu2.show();
	stu2.show_count_sum();  // ʹ�ö���stu2���ʾ�̬��Ա��������̬��Ա����ֻ�ܷ��ʾ�̬���ݳ�Ա  
}

