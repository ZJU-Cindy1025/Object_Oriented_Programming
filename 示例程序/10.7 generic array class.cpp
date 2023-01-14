#include <iostream>
using namespace std;
template <class X>
class  array
{
public:
	X  *ptr;
	array(int N){   ptr=new X[N];}
};
int main()
{
	array<int> a(16);
	a.ptr[0]=168;
	cout<<"array class: "<<a.ptr[0]<<endl;
	return 0;
}

