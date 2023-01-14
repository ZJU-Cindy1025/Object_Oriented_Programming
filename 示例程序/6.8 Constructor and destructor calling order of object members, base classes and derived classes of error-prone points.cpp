#include<iostream>
using namespace std;	
class Base
{
    int x;	
public:
    Base(int i)         	//����Ĺ��캯��
	    {  x=i;	
            cout<<"Constructing base class\n";	
        }	 
    ~Base()	           	//�������������	  
       {    cout<<"Destructing base class\n";  }
    void show()
	    {   cout<<" x=" <<x<<endl;  }
};
class Derived:public Base
{
	    Base d;     //dΪ���������Ϊ������Ķ����Ա
	public:
	    Derived(int i):Base(i),d(i) 		//������Ĺ��캯����
	    {                    				//׺�ϻ��๹�캯���Ͷ����Ա���캯��
	        cout<<"Constructing derived class\n";
	    }
	    ~Derived() 				//���������������
	    {   cout<<"Destructing derived class\n"; }
 };
int main()
{
	    Derived obj(123);
        obj.show();
	    return 0;
}

