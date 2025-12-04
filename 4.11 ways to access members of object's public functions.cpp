#include<iostream>
using namespace std;
class Coord
{
public:
    Coord(int a=0,int b=0)  { x=a; y=b; }
	int getx()  { return x; }
	int gety()  { return y; }
private:
    int x,y;  
};
int main() 
{  
   Coord op(5,6);   
   Coord *pc1=&op; 
   int (Coord::*pc_getx)();  
   pc_getx=Coord::getx; 
   cout<<pc1->getx()<<endl; 
   cout<<op.getx()<<endl; 
   cout<<(op.*pc_getx)()<<endl;
   cout<<(pc1->*pc_getx)()<<endl;  
}

