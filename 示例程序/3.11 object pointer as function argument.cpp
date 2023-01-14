#include<iostream>
using namespace std;
class Square
{
  private:
	    double length;
  public:
	    Square(double len);
	    void Add(Square *s);
        void Outpout();
};
Square::Square (double len):length(len)
{
}
void Square::Add (Square *s)
{
	  s->length =s->length +1.0;        
}
void Square::Outpout()
{
	cout<<"Square Area:"<<length * length<<endl;
}
int main()
{
	    Square s(2.5);
	    cout<<"add before"<<endl;
	    s.Outpout ();
	    s.Add (&s);
	    cout<<"add after"<<endl;
	    s.Outpout ();
	    return 0;
}
 
