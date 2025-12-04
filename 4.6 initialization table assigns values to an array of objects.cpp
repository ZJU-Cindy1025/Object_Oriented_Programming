#include<iostream>
using namespace std;
class exam
{
	public:
		exam() {
			x=123;
		}
		exam(int n) {
			x=n;
		}
		int get_x() {
			return x;
		}
	private:
		int x;
};
main()
{
	exam ob1[4]= {11,22,33,44};
	exam ob2[4]= {55,66};
	exam ob3[4]= {exam(11),exam(22),exam(33),exam(44)};
	exam ob4[4]= {exam(55),exam(66)};
	ob4[2]=exam(77);
	ob4[3]=exam(88);
	int i;
	for (i=0; i<4; i++)
		cout<<ob1[i].get_x()<<' ';
	cout<<endl;
	for (i=0; i<4; i++)
		cout<<ob2[i].get_x()<<' ';
	cout<<endl;
	for (i=0; i<4; i++)
		cout<<ob3[i].get_x()<<' ';
	cout<<endl;
	for (i=0; i<4; i++)
		cout<<ob4[i].get_x()<<' ';
	cout<<endl;
	return 0;
}


