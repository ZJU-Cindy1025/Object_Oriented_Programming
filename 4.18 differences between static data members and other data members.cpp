#include<iostream>
using namespace std;
class Student
{
public:
	    Student()  	// ���캯��
	    {  ++count; 	// ÿ����һ��ѧ������ѧ������1
            StudentNo=count;   // ����ǰѧ����ѧ�Ÿ�ֵ
	    }
	    void print() 	// ��Ա��������ʾѧ����ѧ�ź͵�ǰѧ����
	    {  cout<<"Student"<<StudentNo<<" ";
	        cout<<"count="<<count<<endl;
	    }
private: 
         static int count;   // ��̬���ݳ�Աcount��ͳ��ѧ��������
	     int StudentNo;    // ��ͨ���ݳ�Ա�����ڱ�ʾÿ��ѧ����ѧ��
};
int Student::count=0;
int main()
{   
        Student Student1; 	
	    Student1.print();
	    cout<<"-----------\n";
	    Student Student2; 	
	    Student1.print();
	    Student2.print();
	    cout<<"-----------\n";
	    Student Student3;
	    Student1.print();
	    Student2.print();
	    Student3.print();
	    cout<<"-----------\n";
	    Student Student4; 	
	    Student1.print();
	    Student2.print();
	    Student3.print();
	    Student4.print();
	    return 0;
}


