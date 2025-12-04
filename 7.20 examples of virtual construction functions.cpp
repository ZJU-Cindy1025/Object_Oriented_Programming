#include <iostream>
using namespace std;
class base
{
	public:
		virtual ~base( ) {
			cout<<endl<<"base destructor";
		}
};
class derived:public base
{
	public:
		~derived( ) {
			cout<<endl <<"derived destructor";
		}
};
int main()
{
	base *pb = new derived;
	delete pb;
}

