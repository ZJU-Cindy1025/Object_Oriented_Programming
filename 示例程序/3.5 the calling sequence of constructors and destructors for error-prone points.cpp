#include<iostream> 
using namespace std;
class Point{                		//point.h
private:
 	int x,y;
public:
 	Point(int a,int b);
 	~Point();
};
int main()
{
 	Point p1(1,2),p2(3,5);
 	return 0;
}
Point::Point(int a,int b)   //���幹�캯��
{
 	cout<<"constructor......."<<endl;
 	x=a;
 	y=b;
 	cout<<'('<<x<<','<<y<<')'<<endl;
}
Point::~Point()    		//������������
{
 	cout<<"destructor........"<<endl;
 	cout<<'('<<x<<','<<y<<')'<<endl;
}

