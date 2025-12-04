#include <iostream>
using namespace std;
class Time
{
public:
	Time() :hour(0), minute(0), second(0) {}
	Time(int h, int m, int s) {
		hour = (h >= 24 || h < 0) ? 0 : h;
		minute = (m >= 60 || m < 0) ? 0 : m;
		second = (s >= 60 || s < 0) ? 0 : s;
	}
	Time operator+(Time &);//��Ա�����Դ�һ��������thisָ�� 
	Time operator+(int &);
	friend Time operator+(int, Time &);//��Ԫ����û��thisָ�룬����Ҫ�������� 
	friend ostream& operator << (ostream& output, Time & c);
private:
	int hour;
	int minute;
	int second;
};
//����ѡ���ǽ�����������Ϊ���Ա����������Ԫ����
Time Time::operator+(Time &t0)
{
	Time t;
	t.second+=t0.second+this->second;
	while (t.second>=60){t.second-=60;t.minute++;}
	t.minute+=t0.minute+this->minute;
	while (t.minute>=60){t.minute-=60;t.minute++;}
	t.hour+=t0.hour+this->hour;
	return t;
}
Time Time::operator+(int &i)
{
	int	ss = i % 60;
	int	mm = (i / 60) % 60;
	int	hh = i / 3600;
	Time	t0(hh, mm, ss);
	return(*this + t0);
}
Time operator+(int i,Time &c1)
{
	int	ss = i % 60;
	int	mm = (i / 60) % 60;
	int	hh = i / 3600;
	Time	t0(hh, mm, ss);
	return(t0 + c1);
}
ostream & operator <<(ostream & output, Time & c)
{
	output << c.hour << ":" << c.minute
		<< ":" << c.second << endl;
	return(output);
}
int main()
{
	//����Time������Time�����
	int hour, minute, second;
	cin >> hour >> minute >> second;
	Time t1(hour, minute, second);
	cin >> hour >> minute >> second;
	Time t2(hour, minute, second);
	Time t3 = t1 + t2;
	cout << "t1+t2=";
	cout << t3;
	//����ʱ����������
	int i;
	cin >> hour >> minute >> second;
	cin >> i;
	t3 = Time(hour, minute, second) + i;
	cout << "t1+i=";
	cout << t3;
	//����������ʱ�����
	cin >> i;
	cin >> hour >> minute >> second;
	t1 = Time(hour, minute, second);
	t3 = i + t1;
	cout << "i+t1=";
	cout << t3;
	return 0;
}

