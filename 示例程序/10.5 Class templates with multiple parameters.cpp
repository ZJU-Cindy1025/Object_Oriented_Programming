#include<iostream>
using namespace std;
template<class T1, class T2>  //��������ģ���������ģ��
class myclass
{
		T1 i;
		T2 j;
	public:
		myclass(T1 a, T2 b) {
			i=a;
			j=b;
		}
		void show()	{
			cout<<"i="<<i<<" j="<<j<<endl;
		}
};   //�������
//������
int main()
{
	myclass<int , double> ob1(12,  0.15);
	//����ģ����myclass<int,double>
	myclass<char, char*>ob2('x',  "This is a test");
	//����ģ����myclass<char, char*>
	ob1.show();
	ob2.show();
	return 0;
}

