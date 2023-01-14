#include <iostream>
using namespace std;
class RMB
{
	public:
		RMB(double value=0.0) {
			yuan =value;
			fen = (value-yuan)*100+0.5;
		}
		void ShowRMB() {
			cout<<yuan<< "Ԫ" <<fen<< "��" <<endl;
		}
		operator double () {
			return yuan+fen/100.0;
		}
	private:
		int yuan, fen;
};
int main()
{
	RMB r1(1.01),r2(2.20);
	RMB r3;
	//��ʽת������
	r3 = RMB((double)r1+(double)r2);
	r3.ShowRMB();
	//�Զ�ת������
	r3=r1+2.40;
	r3.ShowRMB();
	//�Զ�ת������
	r3 =2.0-r1;
	r3.ShowRMB();
}
/*
����r3=r1+2.40;��ϵͳ����
	1��Ѱ�����صĳ�Ա����+�����
	2��Ѱ�����ص���Ԫ����+�����
	3��Ѱ��ת�������		
	4����֤ת����������Ƿ�֧��+���㡣
*/
