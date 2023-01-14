#include<iostream>
#include<string.h>
using namespace std;
struct person 
{
	char name[20];
	int age;
};

int main()
{
    person *p;
    p=new person[10];
    strcpy(p->name,"Li Tie");
    p->age=18;
	strcpy((p+1)->name,"Li Ye");
    (p+1)->age=19;
    cout<<"\n"<<p->name<<" "<<endl<<p->age;
    cout<<"\n"<<(p+1)->name<<" "<<endl<<(p+1)->age;
    delete []p;
    return 0;
}

