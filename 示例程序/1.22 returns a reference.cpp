#include<iostream>
using namespace std;
int &max(int &num1,int &num2);   		// ����һ���ϴ�ֵ
int &min(int &num1,int &num2);	  	// ����һ����Сֵ
int main()
	{
	    int num1,num2;
	    cout<<"Enter the first number: ";
	    cin>>num1;
	    cout<<"Enter the second number: ";
	    cin>>num2;
	    max(num1,num2)=0;
	    cout<<"\nAfter putting zero in largest, the numbers are";
	    cout<<"\n"<<num1<<" and "<<num2<<"\n";
	    cout<<"\nNow�� please enter two more numbers.\n";
	    cout<<"Enter the first number :";
	    cin>>num1;
	    cout<<"Enter the second number:";
	    cin>>num2;
	    min(num1,num2)=0;
	    cout<<"\nAfter putting zero in smallest the numbers are";
	    cout<<"\n"<<num1<<" and "<<num2<<"\n";
	    return 0;
	}
int &max(int &num1,int &num2)
	{ 	    
		return (num1>num2)?num1:num2;
	}
int &min(int &num1,int &num2)
	{ 
	    return (num1<num2)?num1:num2;
	}

