#include<iostream>
using namespace std;
class base
{
		public: 
		base(int sa) {
			a=sa;
			cout<<"Constructing base"<<endl;
		}
		private: 
		int a;
};
class base1:virtual public base
{
		public:
		base1(int sa,int sb):base(sa) {
			b=sb;
			cout<<"Constructing base1"<<endl;
		}
		private:
		int b;
};
class base2:virtual public base
{
		public:
		base2(int sa,int sc):base(sa) {
			c=sc;
			cout<<"Constructing base2"<<endl;
		}
		private:
		int c;
};
class derived:public base2,public base1
{
	public:
		derived(int a,int b,int c,int d):base1(a,b),base2(c,d),base(1)
		{
			cout<<"Constructing derived"<<endl;
		}
};
//���ڽ�������ʱ��ָ�������Ϊ�Զ�������ࡣ
/*ͬһ�����ͬʱ���������ͷ������,Ӧ �ȵ��������Ĺ��캯��,
�ٵ��÷������Ĺ��캯��,�����������๹�캯��;
�����������к��д������̳����ĳ�Ա,
�������ĳ�Ա���� ��Զ������ �Ĺ��캯��ͨ�����������Ĺ��캯�����г�ʼ���ġ�
����������������������๹�캯���ĵ��ö��Զ������ԡ�
��ȷ�������ֻ��ʼ��һ�� 
*/
int main()
{
	derived d(1,2,3,4);
}
