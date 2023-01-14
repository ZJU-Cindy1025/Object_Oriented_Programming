#include<iostream>
#include<cmath> 
using namespace std;
class Point {
	private:
		float x,y;
	public:
		Point(float xx,float yy) {
			cout<<"Point���캯��������"<<endl;
			x=xx;
			y=yy;
		}
		Point(Point &p) {
			x=p.x;
			y=p.y;
			cout<<"Point�������캯��������"<<endl;
		}
		~Point() {
			cout<<"Point��������������"<<endl;
		}
		float GetX() {
			return x;
		}
		float GetY() {
			return y;
		}
};
class Distance {
	private:
		Point p1,p2;
		double dist;
	public:
		Distance(Point a,Point b); //���캯��
		Distance(Distance & d);    //�������캯��
		~Distance();
		double GetDis();
};
Distance::Distance(Point a,Point b):p1(a),p2(b) {
	double x=double(p1.GetX()-p2.GetX());
	double y=double(p1.GetY()-p2.GetY());
	dist=sqrt(x*x+y*y);
	cout<<"Distance���캯��������"<<endl;
}
Distance::Distance(Distance & d):p1(d.p1 ),p2(d.p2 ) {
	cout<<"Distance�������캯��������"<<endl;
	dist=d.dist ;
}
Distance::~Distance () {
	cout<<"Distance��������������"<<endl;
}
double Distance::GetDis() {
	return dist;
}
int main() {
	Point pa(2,2),pb(5,5); //����pa,pb
	Distance da(pa,pb); //����da
	Distance db(da);   //����db
	cout<<"ͨ��da�õ���(2,2)����(5,5)�ľ���Ϊ�� "<<da.GetDis ()<<endl;
	cout<<"ͨ��db�õ���(2,2)����(5,5)�ľ���Ϊ�� "<<db.GetDis ()<<endl;
}


