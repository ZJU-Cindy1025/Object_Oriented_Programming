#include<iostream>
#include<stdlib.h>
using namespace std;
template<class SType>
class Stack
{
	public:
		Stack(int size);     //���캯��
		~Stack() {             //��������
			delete [] s;
		}
		void push(SType i);        //��ջ����
		SType pop();                  //��ջ����
	private:
		int tos,length;                 //lengthΪջ�Ŀռ䳤��,tosΪջ����ռ�ռ�ĳ���
		SType *s;
};
template <class Stype>
Stack<Stype>::Stack(int size)
{
	s=new Stype[size];
	if(!s) {                                 //����ڴ���䲻�ɹ�
		cout<<"Can't Allocate stack."<<endl;
		exit(1);
	}
	length=size;
	tos=0;
}
template<class SType>
void Stack<SType>::push(SType i)
{
	if(tos==length) {           //���ջ��
		cout<<"Stack is full"<<endl;
	}
	s[tos]=i;
	tos++;
}
template <class Stype>
Stype Stack<Stype>::pop()
{
	if(tos==0) {                   //���ջ��
		cout<<"Stack overflow."<<endl;
		return 0;
	}
	tos--;
	return s[tos];
}
int main()
{
	Stack<int>a(10);
	Stack<double>b(10);
	Stack<char>c(10);
	a.push(45);
	b.push(100-0.7);
	a.push(10);
	a.push(8+6);
	b.push(2*1.5);
	cout<<a.pop()<<",";
	cout<<a.pop()<<",";
	cout<<a.pop()<<";";
	cout<<b.pop()<<",";
	cout<<b.pop()<<endl;
	for(int i=0; i<10; i++)
		c.push((char)'j'-i);
	for(int i=0; i<10; i++)
		cout<<c.pop();
	cout<<endl;
}

