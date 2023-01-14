#include<iostream>
using namespace std;
class Time
{
	public:
		Time() {
			hour = 0;
			minute = 0;
		}
		void set_Hour(int h)  const  { //�����޸�mutible��Աhour 
			hour = h;
		}
		void set_Minute(int m) /*���ﲻ�ܼ�const����Ϊminute����mutible��Ա*/{
			minute = m;
		}
		void show_Time() const /*ֻ��ʹ�ñ����������޸ı���*/{
			cout<<hour <<":"<<minute << endl;
		}
	private:
		mutable int hour;
		int minute;
};
int main()
{
	Time t1;
	t1.set_Hour(8);
	t1.set_Minute(8);
	t1.show_Time();

	Time const t2;
	t2.set_Hour(8);//������ã���Ϊhour��mutible���� 
	t2.set_Minute(8);//�����Ҫ��������Ϊt2������const������ֱ���޸�const����minute��ֵ ��const�����ܷ��ʷ�const��Ա����  
	t2.show_Time();//const����ֻ�ܷ���const��Ա���� 
	return 0;
}

