#include<iostream>
using namespace std;
class exe
{
	public:
	    void set_a(int a){ x=a; }
	    void show_a(){ cout<<x<<endl; }
	private:
        int x;
};
int main()
{   
	    exe ob,*p;     // ������exe�Ķ���ob����exe�Ķ���ָ��p
	    ob.set_a(2);
	    ob.show_a();       // ���ö��������ʶ���ĳ�Ա
	    p=&ob;             // ������ob�ĵ�ַ��������ָ��p
	    p->show_a();       // ���ö���ָ����ʶ���ĳ�Ա
	    return 0;	
} 

