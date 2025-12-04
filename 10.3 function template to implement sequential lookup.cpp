#include <iostream>
using namespace std;
template <class T>
int sequentialsearch(T a[], const T& k, int n)
{	
	int i=0;
	while(k!=a[i]&&i<=n-1)     i++;
	if(i>n-1)i=-1;
	return i;
}
int main()    // ������������
{	int i1[] ={3, 2, 5, 0, -1, 7};
	double d1[] ={3.3, 2.1, 0.3, 1.5, 10.6, 5.2};
	char *c1="xjtu";
	cout <<sequentialsearch(i1, 15, 6)<< endl;
	cout <<sequentialsearch(d1, 3.3, 5)<< endl;
	cout <<sequentialsearch(c1, 'j', 4)<< endl;
	return 0;
}

