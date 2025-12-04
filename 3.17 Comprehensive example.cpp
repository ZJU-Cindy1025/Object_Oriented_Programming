#include<iostream>
#include<iomanip>
#define MAXSIZE 1000 
using namespace std;
struct Student_s {
	long no;
	char name[10];
	float score;
};
class Student_c {
	private:
		Student_s Student_struct[MAXSIZE];
		int total;
	public:
		Student_c();
		int Insert_seq(int i,Student_s x);          //�����i��ѧ������Ϣ
		int Delete_seq(int i);                      //ɾ����i��ѧ��
		void Print_seq();                        //��ӡ����ѧ����Ϣ
};
void menu()
{
	cout<<"1.����"<<endl;
	cout<<"2.ɾ��"<<endl;
	cout<<"0.�˳�"<<endl;
	cout<<"��ѡ��"; 
}
int main() {
	Student_c Student_Object;
	int n;
	bool m=true;
	while(m) {
		menu();
		cin>>n;
		switch(n) {
			case 1: {
				int i;
				Student_s x;
				cout<<"���������λ�ã�";
				cin>>i;
				cout<<"������ѧ����ѧ�š������ͳɼ���"<<endl;
				cin>>x.no >>x.name >>x.score ;
				Student_Object.Insert_seq(i,x);
				cout<<"�����������"<<endl;
				Student_Object.Print_seq();
				break;
			}
			case 2: {
				int i;
				cout<<"������ɾ��λ�ã�";
				cin>>i;
				Student_Object.Delete_seq(i);
				cout<<"ɾ����������"<<endl;
				Student_Object.Print_seq();
				break;
			}
			case 0:
				m=false;
		}
	}
	return 0;
}
Student_c::Student_c () {
	total=0;
}
int Student_c::Insert_seq (int i,Student_s x) {
	int j;
	if(total==MAXSIZE) {
		cout<<"table is full"<<endl;
		return -1;
	}
	if(i<1||i>(total+1)) {
		cout<<"place is wrong!"<<endl;
		return 0;
	}
	for(j=total-1; j>=i-1; j--) {
		Student_struct[j+1]=Student_struct[j];
	}
	Student_struct[i-1]=x;
	++total;
	return 1;
}
int Student_c::Delete_seq (int i) {
	int j;
	if(i<1||i>total) {
		cout<<"this element don't exist!"<<endl;
		return -1;
	}
	for(j=i; j<=total-1; j++) {
		Student_struct[j-1]=Student_struct[j];
	}
	--total;
	return 1;
}
void Student_c::Print_seq () {
	int i;
	for (i=0; i<=total-1; i++) {
		cout<<Student_struct[i].no<<setw(10)<<Student_struct[i].name
		    <<setw(10)<<Student_struct[i].score <<endl;
	}
	cout<<endl<<endl;
}

