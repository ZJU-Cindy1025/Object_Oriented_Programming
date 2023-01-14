#include<iostream>
using namespace std;
class Human 
{
	public:     //������Ĺ��г�Ա
		int stature;
		int weight;
		void GetStature() {
			cout<<"Your stature is:"<<stature<<endl;
		}
		void GetWeight() {
			cout<<"Your weight is:"<<weight<<endl;
		}
};
int main() 
{
	Human Tom;          //������Ķ���
	Tom.stature=185;  //ͨ�����������Ĺ������ݳ�Ա
	Tom.weight=90;  //ͨ�����������Ĺ������ݳ�Ա
	Tom.GetStature(); //ͨ�����������Ĺ��г�Ա����
	Tom.GetWeight();   //ͨ�����������Ĺ��г�Ա����
	return 0;
}


