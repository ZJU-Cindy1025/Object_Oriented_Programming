#include <iostream>
using namespace std;
class Square
{
	private:
		double length;
	public:
		Square(double len);
		void Outpout();
};
Square::Square (double len):length(len)
{
}
void Square::Outpout()
{
	cout<<"Square Area:"<<length * length<<endl;
}
int main()
{
	Square s(2.5),*s1;
	s1=&s;
	s1->Outpout ();
	Square *s2=new Square(3.5);
	s2->Outpout ();
	delete s2;
	return 0;
}

