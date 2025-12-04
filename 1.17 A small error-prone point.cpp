#include <iostream>
using namespace std;
int main()
{
    int *p;
    p=new int(10);   // ע������p=new int[10]; 
    if (!p)
    {
        cout<<"allocation failure\n";
        return 1;
    }
    cout<<*p;
    delete p;
    return 0;
}

