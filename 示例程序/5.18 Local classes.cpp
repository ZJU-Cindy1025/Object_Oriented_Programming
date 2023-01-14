//��ν�ֲ��࣬���Ƕ�����һ�������ڲ����࣬�����ֻ������������ڲ�ʹ�á� 
#include<iostream>
using namespace std;
int main()
{
	class c4
	{
		public:
			int a;
			void foo() {
				a = 4;
			}
	};
	c4 ff;
	ff.foo();
	cout << ff.a << endl;
	return 0;
}

