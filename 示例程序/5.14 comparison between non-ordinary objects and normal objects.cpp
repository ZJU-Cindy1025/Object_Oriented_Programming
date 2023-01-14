#include<iostream>
using namespace std;
    class Sample {
public:
    int m;
    Sample(int i,int j){  m=i; n=j;}
    void setvalue(int i){  n=i; }
    void disply(){ cout<<"m="<<m<<endl;
    cout<<"n="<<n<<endl;
}
private:
    int n;
};
int main()
{   Sample a(10,20); //��Ϊ:const Sample a(10,20); 
    a.setvalue(40);//�����޸ĳ���������ݳ�Ա
    a.m=30; //�����޸ĳ���������ݳ�Ա
    a.disply();//�������ܵ�����ͨ��Ա����
} 

