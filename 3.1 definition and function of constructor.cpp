#include<iostream>
using namespace std;
class Date {
	private:
		int year;
		int month;
		int day;
	public:
		Date(int y,int m,int d);       //�������캯��
		void Output();
};
Date::Date(int y,int m,int d) {     //���幹�캯��
	year=y;
	month=m;
	day=d;
}
void Date::Output() {
	cout<<year<<"/"<<month<<"/"<<day<<endl;
}
int main() {
	Date  today(2012,10,10);
	today.Output();
}

