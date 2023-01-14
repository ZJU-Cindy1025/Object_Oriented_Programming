#include "iostream"
using namespace std;
double &fn(const double &pd)
{
	 //pd++; //Is it right?
     static double ad=32;
     ad+=pd;
     cout<<pd<<endl;
     return ad;
}
int main()
{ 
     double a=100.0;
     double &pa=fn(a);
     cout<<pa<<endl;
     a=200.0;  
     pa=fn(a);
     cout<<pa<<endl;
}

