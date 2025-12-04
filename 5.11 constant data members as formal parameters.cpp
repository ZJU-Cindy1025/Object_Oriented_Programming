#include<iostream>
using namespace std; 
int add(const int& i,const int& j);
int main()
{  
    int a=20;
    int b=30;
    cout<<a<<"+"<<b<<"="<<add(a,b)<<endl;
}
int add(const int& i,const int& j)
{
    return i+j;//ֻ�����ó����������޸ĳ��� 
}

