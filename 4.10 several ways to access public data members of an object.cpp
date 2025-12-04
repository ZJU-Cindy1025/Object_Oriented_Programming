#include<iostream>
using namespace std;
class A{
public:
    A(int i)    {  z=i;  }
    int z;
};
int main()
{ 
    A ob(5);
    A *pc1;        			 // ����һ������ָ��pc1
    pc1=&ob;         		 // ������ָ��pc1��ֵ
    int A::*pc2;    		 // ����һ�����ݳ�Աָ��pc2  // ��
    pc2=&A::z;     		 // �����ݳ�Աָ��pc2��ֵ    // ��
    cout<<ob.*pc2<<endl;        	 // �ó�Աָ��pc2�������ݳ�Աz
    cout<<pc1->*pc2<<endl;   	 // �ó�Աָ��pc2�������ݳ�Աz 
    cout<<ob.z<<endl;     	     	 // ʹ�ö������������ݳ�Աz
  }

