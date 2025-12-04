#include <iostream>
using namespace std;
class Date
{
	public:
		Date(int y,int m,int d);
		void showDate();
		const int &r;
	private:
		const int year ;
		const int month;
		const int day;
};
Date::Date(int y,int m,int d) :year(y),month(m),day(d),r(year) { }//ֻ��ʹ�ó�ʼ��������ʼ�������ݳ�Ա 
inline void Date::showDate()
{
	cout<<"r="<<r<<endl;
	cout<<year<<"."<<month<<"."<<day<<endl;
}
int main()
{
	Date date1(1998,4,28);
	date1.showDate();
}

