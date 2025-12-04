#include <iostream>
using namespace std;
class Date
{
public:
        Date(){year=0;month=0;day=0;}
        Date(int y,int m,int d){year=y;month=m;day=d;}
        Date(string s);
        bool isLeapYear();
private:
        int  year;
        int  month;
        int  day;
        friend ostream& operator<<(ostream &output,Date &d);
        friend istream& operator>>(istream &input,Date &d);
};
istream& operator>>(istream &input,Date &d)
{
    input>>d.year>>d.month>>d.day;
    if(!input)
    {
        d=Date();
    }
    return input;
}
ostream &operator<<(ostream &output,Date &d)//��Ԫ��������ָ��һ����Ķ������� 
{
	output<<d.year<<'-'<<d.month<<'-'<<d.day;
	return output;
}
int main()
{
    Date d1(2013,3,20);
    cout<<d1<<endl;
    Date d2(2013,04,01);
    cout<<d2<<endl;
    cout<<"Input date(year month day):";
    cin>>d2;
    cout<<d2<<endl;
    return 0;
}

