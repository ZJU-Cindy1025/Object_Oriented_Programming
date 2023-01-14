#include<iostream>
#include<string.h>
using namespace std;
class Score
{
	public:
		Score(float c,float e,float m);
		Score();
		void show();
		void modify(float c,float e,float m);
	private:
		float computer;
		float english;
		float mathematics;
};
Score::Score(float c,float e,float m)
{
	computer = c;
	english = e;
	mathematics = m;
}
Score::Score()
{
	computer=english=mathematics=0;
}

void Score::modify(float c,float e,float m)
{
	computer = c;
	english = e;
	mathematics = m;
}
void Score::show()
{
	cout<<"\n Score computer: "<<computer;
	cout<<"\n Score english: "<<english;
	cout<<"\n Score mathematics: "<<mathematics;
}
class Student
{
	private:
		char *name;  	// ѧ������
		char *stu_no; 	// ѧ��ѧ��
		Score score1; 	// ѧ���ɼ�(�����Ա������Score�Ķ���)
	public:
		Student(char *name1,char *stu_no1,float s1,float s2,float s3);
		~Student(); 	// ��������
		void modify(char * name1,char *stu_no1,float s1,float s2,float s3);
		void show(); 	// �������
};
Student::Student(char *name1,char *stu_no1,float s1,float s2,float s3) :score1(s1,s2,s3)
{
	name=new char[strlen(name1)+1];
	strcpy(name,name1);
	stu_no=new char[strlen(stu_no1)+1];
	strcpy(stu_no,stu_no1);
}
Student::~Student()
{
	delete []name;
	delete []stu_no;
}
void Student::modify(char *name1,char *stu_no1,float s1,float s2,float s3)
{
	delete []name;
	name=new char[strlen(name1)+1];
	strcpy(name,name1);
	delete []stu_no;
	stu_no=new char[strlen(stu_no1)+1];
	strcpy(stu_no,stu_no1);
	score1.modify(s1,s2,s3);
}
void Student::show()
{
	cout<<"\n name: "<<name;
	cout<<"\n stu_no: "<<stu_no;
	score1.show();
}
int main()
{
	Student stu1("Liming","990201",90,80,70);
	stu1.show();
	cout<<endl;
	stu1.modify("Zhanghao","990202",95,85,75);
	stu1.show();
}

