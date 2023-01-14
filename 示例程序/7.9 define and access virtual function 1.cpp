#include<iostream>
using namespace std;
class base				//�������base
{
	public:
		virtual void who( ) {	//�麯������
			cout<<"this is the class of base !"<<endl ;
		}
};

class derive1: public base	//����������derive1
{
	public:
		void who( ) {		//���¶����麯��
			cout<<"this is the class of derive1 !"<<endl ;
		}
};
class derive2: public base	//����������derive2
{
	public:
		void who( ) {		//���¶����麯��
			cout<<"this is the class of derive2 !"<<endl;
		}
};
int main( )
{
	base  obj,  *ptr;		//�����������obj��ָ��ptr
	derive1  obj1;			//����������1�Ķ���obj1
	derive2  obj2;			//����������2�Ķ���obj2
	ptr = &obj;			//����ָ��ָ��������
	ptr->who( );			//���û����Ա����
	ptr = &obj1;			//����ָ��ָ��������1����
	ptr->who( );			//����������1��Ա����
	ptr = &obj2;			//����ָ��ָ��������2����
	ptr->who( );			//����������2��Ա����
	return 1;
}

