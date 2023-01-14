#include<iostream>
using namespace std;
class Time
{
public:
    Time(int,int,int);
    int hour;
    int minute;
    int sec;
};
Time::Time(int h,int m,int s)
{
    hour = h;
    minute = m;
    sec = s;
}
void fun1(Time &t)  // t �Ƕ������� 
{ t.hour = 18; }

void fun2(const Time &t)  // t Ϊ������
{ t.hour = 18; }// ���󣬲��ܸı䳣�����б�����ֵ }

int main( )
{
    void fun1(Time&);
    void fun2(const Time &);
    Time t1(10,13,56);
    fun1(t1);
    cout<<t1.hour<<endl; 
    return 0;
}
 
