#include <iostream>
using namespace std;
class Time
{
private:
        int hour,minute,second;
public:
        Time(int h=0,int m=0,int s=0);
        //�������캯��ʡ�� ��Time(Time& other);
        void Show();//��ʾʱ���֣���ĳ�Ա����
        Time& operator++(); //����ǰ��++��������س�Ա���� 
        Time operator++(int);//�������++��������س�Ա����
        Time& operator=(const Time& other); //����=�����
};
Time::Time(int h,int m,int s)
{
    hour=h;
    minute=m;
    second=s;
}
void Time::Show()
{
    cout<<hour<<":"<<minute<<":"<<second<<endl;
}
Time& Time::operator++()
{   //�ȼӣ�Ȼ���ٷ���
    second++;
    if(second==60)
    {
        second=0;
        minute++;
        if(minute==60)
        {
            minute=0;
            hour++;
            if(hour==24) hour=0;
        }
    }
    return *this;
}
Time Time::operator++(int)
{
    //����ԭ����ֵ���ټ�
    Time temp=*this;
    second++;
    if(second==60)
    {
        second=0;
        minute++;
        if(minute==60)
        {
            minute=0;
            hour++;
            if(hour==24) hour=0;
        }
    }
    return temp;
}
Time& Time::operator=(const Time& other)
{
    if(this == &other)
        return *this;
    this->hour=other.hour;
    this-> minute =other. minute;
    this-> second =other. second;
    return *this;
}
int main()
{
    Time t1(10,25,52),t2,t3;
    t1.Show();
    t2=++t1;
    t1.Show();
    t2.Show();
    t3=t1++;
    t3.Show();
    t1.Show();
}
/*
���ڶ�Ԫ��������غ����������Ĳ���ͨ��Ϊһ�����Ҳ���������������������Ϊ�������غ����Ķ���
����һԪ��������غ����������������������Ҳ�����Ϊ�������غ����Ķ���
*/ 
