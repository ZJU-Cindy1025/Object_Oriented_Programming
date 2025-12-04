#include<iostream>
using namespace std;
template<class DType>
class List
{
public:
        List(DType d){data=d;next=0;}       //���캯��
        void Add(List *node){node->next=this;next=0;}
        List*GetNext(){return next;}
        DType GetData(){return data;}
private:
        DType data;
        List *next;
};
int main()
{
    List<char>start('a');      //����ģ�������start
    List<char>*p,*last;      //����ģ�������ָ��*p,*last
      last=&start;
      for(int i=1;i<26;i++)
      {
          p=new List<char>('a'+i);
          p->Add(last);
          last=p;
      }
      cout<<endl;
      p=&start;
      while(p)
      {
          cout<<p->GetData();
          p=p->GetNext();
      }
}

