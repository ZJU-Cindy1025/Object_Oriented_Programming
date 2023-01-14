#include <iostream>
using namespace std;
class Date
{
	public:
		Date(int y,int m,int d);
		bool isLeapYear();
		void print();
		friend ostream &operator<<(ostream &output,Date &d);//���������������������Ϊ��Ԫ����
	private:
		int  year;
		int  month;
		int  day;
};
Date::Date(int y,int m,int d)
{
	year=y;
	month=m;
	day=d;
}
bool Date::isLeapYear()
{
	return (year%4==0 && year%100!=0)||(year%400==0);
}
void Date::print()
{
	cout<< year<<"-"<< month<<"-"<< day<<endl;
}
ostream &operator<<(ostream &output,Date &d)//��Ԫ��������ָ��һ����Ķ������� 
{
	output<<d.year<<'-'<<d.month<<'-'<<d.day;
	return output;
}
int main()
{
	Date d1(2013,4,1);
	cout<<d1;
	return 0;
}

