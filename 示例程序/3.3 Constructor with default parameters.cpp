#include<iostream>
using namespace std;
class Date 
{
	private:
		int year;
		int month;
		int day;
	public:
		Date(int y=2012,int m=1,int d=1);    //���캯������Ĭ�ϲ���ʱ���ڶ������ʱҪע���������ԡ����磺Date(int y=2012,int m=1,int d=1);�� Date();
		void Output();
};
Date::Date(int y,int m,int d) //��дΪ��ʼ��������Date::Date(int y,int m,int d):year(y),month(m),day(d){}
{
	year=y;
	month=m;
	day=d;
}
void Date::Output() {
	cout<<year<<"/"<<month<<"/"<<day<<endl;
}
int main() {
	Date today(2012,10,10);     //ʹ�ø���ֵ��ʼ������
	Date longago;         //ʹ��Ĭ��ֵ��ʼ������
	today.Output();
	longago.Output();
}

