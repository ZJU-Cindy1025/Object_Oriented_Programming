#include<iostream>
#include<string.h>
using namespace std;
class boy;                 		//��ǰ����
class girl
{
	public:
		void init(char N[],int A);
		friend void prdata(const girl plg ,const boy plb);//prdata��girl�����Ԫ���� 
	private:
		char   name[25];
		int       age;
};
void girl::init(char N[],int A)
{
	strcpy(name,N);
	age=A;
}
class boy
{
	public:
		void init(char N[],int A);
		friend void prdata(const girl plg,const boy plb);//prdataҲ��boy�����Ԫ���� 
	private:
		char name[25];
		int age;
};
void boy::init(char N[],int A)
{
	strcpy(name,N);
	age=A;
}
void prdata(const girl plg,const boy plb)
{
	cout<<"name:  "<<plg.name<<"\n";
	cout<<"age:   "<<plg.age<<"\n";
	cout<<"name:  "<<plb.name<<"\n";
	cout<<"age:   "<<plb.age<<"\n";
}
int	main()
{
	girl G1,G2,G3;
	boy B1,B2,B3;
	G1.init("Zhang Hao",12);
	G2.init("Li Ying",13);
	G3.init("Wan Hong",12);
	B1.init("Chen Lin",11);
	B2.init("Wang Hua",13);
	B3.init("Bai Xiu",12);
	prdata(G1,B1);         	//������Ԫ����prdata()
	prdata(G2,B2);        	//������Ԫ����prdata()
	prdata(G3,B3);         	//������Ԫ����prdata()
	return 0;
}

