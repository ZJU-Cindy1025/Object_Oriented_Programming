#include<iostream>
using namespace std;
class myclass {
public:
    myclass()       
      {   ++i;  }
    static int geti()  	
      {   return i;  }
private:
    static int i;     
  };
int myclass::i=0;     	
main()
{  int (*get)()=myclass::geti;  
   myclass ob1,ob2,ob3;
   cout<<"myclass��i="<<(*get)()<<endl; 	
   return 0;
}

