#include <iostream>
using namespace std;
class example
{  
public:
       example(int n, int m)
       { 
              x=n;
              y=m;
       }
      int get_x()
        { return x;}
      int get_y()
        { return y;}
   private:
      int x,y;
};
int main()
{    
    example op[4]={ example(1,2), example(3,4), example(5,6), example(7,8) };
    int i;
    example *p;
    p=&op[3];       	// ȡ�����һ������Ԫ�صĵ�ַ
   
    for (i=0;i<4;i++)
     {  
          cout<<p->get_x()<<' ';
          cout<<p->get_y()<<"\n";
          p--;          	// ָ��ǰһ������Ԫ��
       }
    
     cout<<"\n";
     return 0;
}


