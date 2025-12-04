#include <iostream>
using namespace std;
int avar=10;
main()
{
	int avar;
	avar=25;
	cout<<"local avar ="<<avar<<endl;
	cout<<"global avar="<<::avar<<endl;
	return 0;
}

