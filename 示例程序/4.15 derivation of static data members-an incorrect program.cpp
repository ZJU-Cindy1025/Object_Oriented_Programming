//�������Ӧ��ʹ�þ�̬���ݳ�Ա��û��ʹ�ã���˳�����bug 
#include<iostream>
#include<string.h>
using namespace std;
class Student
{
    public:
        Student(char *name1,char *stu_no1,float score1); 
	    ~Student();                                      
        void show();                              // ���������ѧ�źͳɼ�
	    void show_count_sum_ave();   // ���ѧ������                                                                  
    private:	 
        char *   name;                           // ѧ������
	    char *   stu_no;                         // ѧ��ѧ��
	    float    score;                           // ѧ���ɼ�
	    int      count;                  
        float    sum;                 
        float    ave;   
};
Student::Student(char *name1,char *stu_no1,float score1 )
{   name=new char[strlen(name1)+1]; 
    strcpy(name,name1);
    stu_no=new char[strlen(stu_no1)+1]; 
    strcpy(stu_no,stu_no1);
	score=score1;
	++count;                        // �ۼ�ѧ������
	sum=sum+score;           // �ۼ��ܳɼ� 
	ave=sum/count;             // ����ƽ���ɼ�
} 
Student::~Student()
{     delete []name; 
      delete []stu_no;
      --count;
      sum=sum-score; 
}
void Student::show()
{    cout<<"\n name: "<<name;
     cout<<"\n stu_no: "<<stu_no;
     cout<<"\n score: "<<score; }
void Student::show_count_sum_ave()
{       cout<<"\n count: "<<count; 
        cout<<"\n sum: "<<sum;       
        cout<<"\n ave: "<<ave;   }
int main()
{    
      Student stu1("Liming","990201",90); 
	  stu1.show();      
      stu1.show_count_sum_ave();
      Student stu2("Zhanghao","990202",85);
      stu2.show();
	  stu2.show_count_sum_ave();    
}

