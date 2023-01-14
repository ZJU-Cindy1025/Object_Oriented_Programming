#include<iostream>
using namespace std;      
int A[10];
int& array(int i);
int main()
{ 
    int i,number;
    A[0]=0;
    A[1]=1;
    cin>>number;                                                                     
    for (i=2;i<number;i++)                                                          
    {                                                                                                 
        array(i)=array(i-2)+array(i-1); 
        cout<<"array("<<i<<")="<<array(i)<<endl; 
    } 
} 
int& array(int i) 
{
    return A[i];
}

