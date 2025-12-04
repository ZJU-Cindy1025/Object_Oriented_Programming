#include <iostream>
using namespace std;
class example
{
	public:
		example(int n, int m) {
			x = n;
			y = m;
		}
		~example() {
			cout<<"Destructor called.\n";
		}
		int get_x() {
			return x;
		}
		int get_y() {
			return y;
		}
	private:
		int x, y;
};
int main()
{
	example op[3][2]= {
		example(1,2),example(3,4),
		example(5,6),example(7,8),
		example(9,10),example(11,12)
	};
	int i;
	for (i=0; i<3; i++) {
		cout<<op[i][0].get_x()<<' ';
		cout<<op[i][0].get_y()<<"\n";
		cout<<op[i][1].get_x()<<' ';
		cout<<op[i][1].get_y()<<"\n";
	}
	cout<<"\n";
	return 0;
}

