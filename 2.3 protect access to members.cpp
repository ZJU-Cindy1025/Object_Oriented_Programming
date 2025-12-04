#include<iostream>
using namespace std;
class Human 
{
	protected:          //�������˽�����ݳ�Ա
		int stature;
		int weight;
	public:           //������Ĺ��г�Ա����
		void SetStature(int s)  {
			stature=s;    //��ĳ�Ա����������ı�������
		}
		void GetStature() {
			cout<<"Your stature is:"<<stature<<endl;
		}
		void SetWeight(int w) {
			weight=w;
		}
		void GetWeight() {
			cout<<"Your weight is:"<<weight<<endl;
		}
};
int main()
{   
	Human Tom; //������Ķ���
    //Tom.stature=185; //���󣬲���ͨ�����������ı������ݳ�Ա
    //Tom.weight=90;  //���󣬲���ͨ�����������ı������ݳ�Ա
    Tom.SetStature(185);  
    Tom.SetWeight(90);                
    Tom.GetStature();              
    Tom.GetWeight();              
    return 0;
}

