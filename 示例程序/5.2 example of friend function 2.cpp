#include <iostream>
using namespace std;
class Time
{
	public:
		Time(int,int,int);
		friend void display(Time &);   //����display����ΪTime�����Ԫ����
	private:                        //����������˽�����ݳ�Ա
		int hour;
		int minute;
		int sec;
};
Time::Time(int h,int m,int s)      //���캯������hour,minute,sec����ֵ
{
	hour=h;
	minute=m;
	sec=s;
}
void display(Time& t)//��Ԫ����û��thisָ�룬�������ڳ�Ա��Ҫ�������� 
{
cout<<t.hour<<':'<<t.minute<<':'<<t.sec<<endl;
}
int main( )
{
	Time t1(10,13,56);
	display(t1);
	return 0;
}

