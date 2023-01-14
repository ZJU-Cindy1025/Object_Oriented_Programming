#include<iostream>
using namespace std;
class Time 
{
	public :
		int hour, minute, second;
		void showTime();
};
void Time::showTime()
{
	cout<<hour<<':'<<minute<<':'<<second<<endl;
}
int main() 
{
	Time t1;
	t1.hour=2;
	t1.minute =12;
	t1.second =34;
	Time &t2=t1;              //����t1��������ñ���t2
	cout<<t2.hour<<endl;     //ͨ�����ñ������ʶ�������ݳ�Ա
	cout<<t2.minute<<endl;
	cout<<t2.second<<endl;
	t2.showTime();         //ͨ�����ñ������ʶ���ĳ�Ա����
}

