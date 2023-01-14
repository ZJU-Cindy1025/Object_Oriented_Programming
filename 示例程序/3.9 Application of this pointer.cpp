#include <iostream>
using namespace std;
class A
{
public:
    int get(){return i;}
   void set(int x)
 	{
    this->i=x;
    cout<<"thisָ�뱣����ڴ��ַΪ:"<<this<<endl;
	}
private:
    int i;
};
int main()
{
    A a;
    a.set(9);
    cout<<"����a���ڵ��ڴ��ַΪ:"<<&a<<endl;
    cout<<"����a�������ֵΪ:"<<a.get()<<endl;
    cout<<endl;
    A b;
    b.set(999);
    cout<<"����b���ڵ��ڴ��ַΪ:"<<&b<<endl;
    cout<<"����b�������ֵΪ:"<<b.get()<<endl;
    return 0;
}

