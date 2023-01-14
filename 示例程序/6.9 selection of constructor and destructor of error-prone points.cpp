#include<iostream>
using namespace std;
class First
{
		private:
		int a,b;
		public:
		First() {
			a=0;
			b=0;
		}
		First(int x,int y) {
			a=x;
			b=y;
		}
		~First() { }
		void print() {
			cout<<"\n a="<<a<<" b="<<b;
		}
};
class Second:public First
{
		private:
		int c,d;
		public:
		Second():First(1,1) {
			c=0;
			d=0;
		}
		Second(int x,int y):First(x+1,y+1) {
			c=x;
			d=y;
		}
		Second(int x,int y,int m,int n):First(m,n) {
			c=x;
			d=y;
		}
		~Second() { }
		void print() { //���ǻ���ͬ����Ա����
			First::print();
			cout<<" c="<<c<<" d="<<d;
		}
};
class Third:public Second
{
		private:
		int e;
		public:
		Third() {
			e=0;
		}
		Third(int x,int y,int z):Second(x,y) {
			e=z;
		}
		Third(int x,int y,int z,int m,int n):Second(x,y,m,n) {
			e=z;
		}
		~Third() { }
		void print() { //���ǻ���ͬ����Ա����
			Second::print();
			cout<<" e="<<e;
		}
};
int main()
{
	First obj0;
	obj0.print();
	Second obj1;
	obj1.print();
	Second obj2(10,10,20,20);
	obj2.print();
	Second obj3(10,10);
	obj3.print();
	Third obj4;
	obj4.print();
	Third obj5(10,10,20);
	obj5.print();
	Third obj6(100,100,200,50,50);
	obj6.print();
	return 0;
}

