#include <iostream>
using namespace std;
class Point 
{					//Point�ඨ��
public:	           	//�ⲿ�ӿ�
	Point(int x = 0, int y = 0) : x(x), y(y) 
	{ 	count++;     }	
	Point(const Point &p) : x(p.x), y(p.y) 
    {    	count++;   }
	~Point() {  count--; }
	int getX() const { return x; }
	int getY() const { return y; }
	static int count;
private:			//˽�����ݳ�Ա
	int x, y;
};
int Point::count = 0;
int main() {	//������ʵ��
      //����һ��int��ָ�룬ָ����ľ�̬��Ա
	int *ptr = &Point::count;	
	Point a(4, 5);							//�������a
	cout << "Point A: " << a.getX() << ", " << a.getY();
	cout << " Object count = " << *ptr << endl;	
	Point b(a);							//�������b
	cout << "Point B: " << b.getX() << ", " << b.getY();
	cout << " Object count = " << *ptr << endl; 	
	return 0;
}

