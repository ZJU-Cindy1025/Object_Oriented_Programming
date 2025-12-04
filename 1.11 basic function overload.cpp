#include <iostream>
using namespace std;
void  whatitis(int i)
{ 
    cout<<"this is integer "<<i<<endl;
}
void whatitis(char c[])
{ 
    cout<<"this is string "<<c<<endl;
}
int main()
{ 
	int i=1;
  	char c[]="abcdef";
  	whatitis(i);
  	whatitis(c);
}


