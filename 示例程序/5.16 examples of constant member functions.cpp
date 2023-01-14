#include <iostream>
using namespace std;
class Date
{
	public:
		Date(int y,int m,int d);
		void showDate();
		void showDate() const;
	private:
		int year;
		int month;
		int day;
};
Date::Date(int y,int m,int d):year(y),month(m),day(d) { }
void Date::showDate()
{
	cout<<"ShowDate1:"<<endl;
	cout<<year<<"."<<month<<"."<<day<<endl;
}
void Date::showDate() const//������ֻ�ܵ��ó���Ա���� 
{
	cout<<"ShowDate2:"<<endl;
	cout<<year<<"."<<month<<"."<<day<<endl;
}
int main()
{
	Date date1(1998,4,28);//�ǳ�������Ե��÷ǳ���Ա�����򳣳�Ա���� 
	date1.showDate();
	const Date date2(2002,11,14);//������ֻ�ܵ��ó���Ա���� 
	date2.showDate();
}


