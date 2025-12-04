#include<iostream>
#include<string.h>
using namespace std;
class girl;
class boy
{
	public:
		boy(char *n,int d) {
			name=new char[strlen(n)+1];
			strcpy(name,n);
			age=d;
		}
		void disp(girl&);
		~boy() {
			delete name;
		}
	private:
		char *name;
		int age;
};
class girl
{
	public:
		girl(char *n,int d) {
			name=new char[strlen(n)+1];
			strcpy(name,n);
			age=d;
		}
		~girl() {
			delete name;
		}
	private:
		char *name;
		int age;
		friend boy;//��Ԫ���ÿһ������������Ԫ���� 
};
void boy::disp(girl &x)
{
	cout<<"Boy's name is "<<name <<",age:"<<age<<"\n";
	cout<<"Girl's name is "<<x.name <<",age:"<<x.age<<"\n";
}
int main()
{
	boy b("Chen Hao",25);
	girl e("Zhang Wei ",18);
	b.disp(e);
}

