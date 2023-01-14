#include<iostream>
using namespace std;
class myclass
{
	public:
		myclass() {                           // ���캯��,ÿ����һ������,��̬���ݳ�Աi��1
			++i;
		}
		static int i;                             // ������̬���ݳ�Աi
};

int myclass::i=0;                       // ��̬���ݳ�Աi��ʼ��,������ǰ���static

main()
{
	int *count=&myclass::i;
	myclass ob1,ob2,ob3,ob4;
	cout<< "myclass::i=" <<*count<<endl;
	return 0;
}

