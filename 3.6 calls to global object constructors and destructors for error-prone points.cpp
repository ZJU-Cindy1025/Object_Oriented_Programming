#include<iostream>
using namespace std;
class Time {
	private:
		int hour;
		int minute;
		int second;
	public:
		Time(int h,int m,int s);
		~Time();
};
Time::Time(int h,int m,int s) {
	hour=h;
	minute=m;
	second=s;
	cout<<"Time Constructor                    "<<hour<<":"<<minute<<":"<<second<<endl;
}
Time::~Time () {
	cout<<"Time Destructor                     "<<hour<<":"<<minute<<":"<<second<<endl;
}
class Date {
	private:
		int year;
		int month;
		int day;
	public:
		Date(int y,int m,int d);   //�������캯��
		~Date();                   //������������
} yesteday(2012,10,10);            //����ȫ�ֶ���
Date::Date(int y,int m,int d) {   //���幹�캯��
	year=y;
	month=m;
	day=d;
	Time time(11,11,11);
//����Date����Ĺ��캯���ж�����Time�Ķ��󣨾ֲ�������������ڹ��캯������֮��ͻ����� 
	static Time time1(12,12,12);
//��̬����������� 
	cout<<"Date Constructor                    "<<year<<":"<<month<<":"<<day<<endl;
}
Date::~Date () {
	cout<<"Date Destructor                    "<<year<<":"<<month<<":"<<day<<endl;
}
int main() {
	cout<<"enter main"<<endl;
	Date  today(2012,10,11);
	cout<<"exit main"<<endl;
}


