#include<iostream>
using namespace std;
class Book {
	public:
		char title[20],auther[10],publish[30];     //���������ߡ�������
		float price;  //�۸�
		void input();
		void output();
};
void Book::input () {
	cin>>title>>auther>>publish>>price;
}
void Book::output () {
	cout<<title<<"  "<<auther<<"  "<<publish<<"  "<<price<<endl;
}
int main() {
	int i,j;
	Book bk[10],*p1,*p2,temp;
	cout <<"���������������ߡ�������ͼ۸�"<<endl;
	for(i=0; i<10; i++) {
		p1=&bk[i];          //p1ָ��bk[i]
		p1->input ();
		//ͨ��ָ������ָ����ʶ���ĳ�Ա����
	}
	for(i=0; i<10; i++) {
		p1=&bk[i];
		for(j=i+1; j<10; j++) {
			p2=&bk[j];
			if(p1->price >p2->price )
				//ͨ��ָ������ָ����ʶ�������ݳ�Ա
			{
				temp =*p1 ;
				*p1=*p2 ;
				*p2=temp ;
			}
		}
	}
	cout <<"��������"<<endl;
	cout <<"���� ���� ������ �۸�"<<endl;
	for(i=0; i<10; i++) {
		p1=&bk[i];
		p1->output ();
	}
	return 0;
}


