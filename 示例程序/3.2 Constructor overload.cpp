#include<iostream>
using namespace std;
class Date 
{
	private:
		int year;
		int month;
		int day;
	public:
		Date();                        //�޲εĹ��캯��
		Date(int y,int m,int d);    //���εĹ��캯��
		void Output();
};
Date::Date()
{
        year=2012;
	    month=10;
	    day=11;
}
Date::Date(int y,int m,int d)
{
        year=y;
	    month=m;
	    day=d;
}
void Date::Output()
{
	cout<<year<<"/"<<month<<"/"<<day<<endl;
}
int main()
{
	     Date today(2012,10,10);
	     Date tomorrow;
	     today.Output();
	     tomorrow.Output();
}


