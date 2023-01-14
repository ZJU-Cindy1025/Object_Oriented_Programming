#include<iostream>
using namespace std;
class aClass
{
public:
        aClass(int n) { i=n; }
        void set(int n){ i=n; }
        int get( ){ return i; }
private:
        int i; 
};
void sqr(aClass ob)
{ 
       ob.set(ob.get()*ob.get());
       cout<<"copy of obj has i value of ";
       cout<<ob.get()<<"\n"; 
}
int main()
{ 
       aClass  obj(10);
       sqr(obj);  
        cout<<"But, obj.i is unchanged in main:";
        cout<<obj.get( );    return 0;  
} 

