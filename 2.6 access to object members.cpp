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
int main() 
{
	int i,j;
	Book bk[10],temp;
	cout <<"���������������ߡ�������ͼ۸�"<<endl;
	for(i=0; i<10; i++)
		bk[i].input ();
	for(i=0; i<10; i++)
		for(j=i+1; j<10; j++) {
			if(bk[i].price >bk[j].price ) {
				temp =bk[i] ;
				bk[i] =bk[j] ;
				bk[j] =temp ;
			}
		}
	cout <<"������"<<endl;
	cout <<"���� ���� ������ �۸�"<<endl;
	for(i=0;i<10;i++)
	bk[i].output ();
	return 0;
}


