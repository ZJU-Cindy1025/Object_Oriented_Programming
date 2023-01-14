#include <iostream>
using namespace std;
class Time
{
    private:
        int hour,minute,second;
    public:
        Time(int h=0,int m=0,int s=0);
        void Show();		//��ʾʱ���֣���ĳ�Ա����
        operator float();//����Ϊ��Ա����ʱ��������� 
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
Time::operator float()
{
    float sec;
    sec=hour*3600+minute*60+second;
    cout<<"second="<<sec<<endl;
    return sec;
}
int main()
{
    float s1,s2,s3;
    Time t(10,15,20);
    s1=t;
    s2=float(t);
    t.Show();
    s3=(float)t;
    cout<<"s1="<<s1<<'\t'<<"s2="<<s2<<'\t'<<"s3= "<<s3<<endl;
}

