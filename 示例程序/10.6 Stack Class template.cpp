#include <iostream>
using namespace std;
template <class T>             //����ջ��
class stack
{
private:
	T stck[100];	//����ջ�ռ�
	int tos;		//����ջ��λ��
public:
	stack(){tos=0;}	//���캯��
	void push(T ch);	//ѹջ
	T pop();		//��ջ
}; 
//ѹջʵ��
template <class T>
void stack <T>::push(T ch)
{
	if(tos==100-1)			//�Ϸ����ж�
	{
		cout <<"stack is full\n";
		return;
	}
	stck[tos]=ch;			//��ջ����
	tos++;				//ջ��ָ���1
}
//��ջʵ��
template <class T>
T stack <T>::pop()
{
	if(tos==0)			//�Ϸ����ж�
	{
		cout <<"stack is empty\n";
		return 0;
	}
	tos--;			//ջ��λ�ü�1
	return stck[tos];		//����ջ������
}
//������
int main()
{
	stack <char>s1,s2;		       //��������ջS1��S2
	int i;				       //�������
	s1.push('a');			       //ѹջS1
	s2.push('x');			       //ѹջS2
	cout <<"pop s1:"<<s1.pop()<<endl;     //��ջS1����ʾ
	cout <<"pop s2:"<<s2.pop()<<endl;     //��ջS2����ʾ
	return 1;
}

