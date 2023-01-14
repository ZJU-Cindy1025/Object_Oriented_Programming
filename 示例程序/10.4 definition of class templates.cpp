#include <iostream>
using namespace std;
template<class Type>//ÿ��ģ����/��������ǰ�涼Ҫ����仰 
class Stack
{
		Type  data[100];	//ע�������Type
		int  top;
	public:
		Stack();			//���캯��
		void  push(Type e);	//��ջ
		Type  pop();		//��ջ
};
template<class Type>//ÿ��ģ����/��������ǰ�涼Ҫ����仰 
Stack<Type>::Stack()//Ҫָ��Type������ 
{
	top=0;
}
template<class Type>
void Stack<Type>::push(Type e)
{
	data[top++]=e;
}
template<class Type>
Type Stack<Type>::pop()
{
	return data[--top];
}
int main()
{
	Stack<char> s1;  	//ģ����Stack<char>
	Stack<int> s2;    	//ģ����Stack<int>
	s1.push('a');
	s2.push(56);
	s2.push(89);
	cout<<s1.pop()<<endl;
	cout<<s2.pop()<<endl;
}

