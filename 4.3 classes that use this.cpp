#include<iostream>
using namespace std;
class Circle
{
private:
    double radius;
public:
    Circle(double radius)  // ���������ݳ�Աͬ��ʱ
    {
        this->radius = radius;  // ȥ�� this ������⣿
    }
    double get_area()
    {
        return 3.14 * radius * radius;
    }
};
int main()
{
    Circle c = Circle(1);
    double a = c.get_area();
    cout << a << endl;
    return 0;
}

