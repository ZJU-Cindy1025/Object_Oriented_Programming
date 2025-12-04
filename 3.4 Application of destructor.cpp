#include<string>
#include"iostream"
using namespace std;
class Student
{
private:
	    string name;
	    int number;
public:
	    Student(string na,int nu);
	    ~Student();          //��������ԭ������
	    void Output();
};
Student::Student(string na, int nu)
{
	  name=na;
	  number=nu;
}
Student::~Student()     //������������
{
	  cout<<"destruct..."<<endl;
}
void Student::Output()
{
        cout<<"����"<<":"<<name<<endl;
	    cout<<"ѧ��"<<":"<<number<<endl;
}
int main()
{
    Student S1("Tom",100021);
	S1.Output();
	return 0;
}

