#include<iostream>
using namespace std;
class Human
{
	private:          //�������˽�����ݳ�Ա
		int stature;
		int weight;
	public:            //������Ĺ��г�Ա����
		void SetStature(int s)  {
			stature=s;    //��ĳ�Ա�����������˽�����ݳ�Ա
		}
		void GetStature() {
			cout<<"Your stature is:"<<stature<<endl;
		}
		//��ĳ�Ա�����������˽�����ݳ�Ա
		void SetWeight(int w) {
			weight=w;    //��ĳ�Ա�����������˽�����ݳ�Ա
		}
		void GetWeight() {
			cout<<"Your weight is:"<<weight<<endl;
		}
};
int main() 
{
	Human Tom;            //������Ķ���
	//Tom.stature=185; //���󣬲���ͨ������������˽�����ݳ�Ա
	//Tom.weight=90; //���󣬲���ͨ������������˽�����ݳ�Ա
	Tom.SetStature(185);  //ͨ�����������Ĺ��г�Ա������stature��ֵ
	Tom.SetWeight(90);  //ͨ�����������Ĺ��г�Ա������Weight��ֵ
	Tom.GetStature(); //ͨ�����������Ĺ��г�Ա����
	Tom.GetWeight(); //ͨ�����������Ĺ��г�Ա����
	return 0;
}


