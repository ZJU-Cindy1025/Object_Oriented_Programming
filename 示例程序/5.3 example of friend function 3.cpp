#include<iostream>
#include<string.h>
using namespace std;
class girl
{
	public:
		girl(char *n,int d) {
			name=new char[strlen(n)+1];
			strcpy(name,n);
			age=d;
		}
		friend void disp(girl &);    //������Ԫ����
		~girl() {
			delete []name;
		}
	private:
		char *name;
		int age;
};
void disp(girl &x)               //������Ԫ����
{
	cout<<"Girl's name is "<<x.name<<",age:"<<x.age<<"\n";
}
int main()
{
	girl e("Chen Xingwei",18);
	disp(e);                     // ������Ԫ����
}

