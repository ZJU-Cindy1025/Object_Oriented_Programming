#include<iostream>
using namespace std;
class Grandam
{
public:
    Grandam()
    { }
    virtual ~Grandam()
    {
        cout<<"This is Grandam��~Grandam()."<<endl;
    }
};
class Mother:public Grandam
{
public:
    Mother()
    { }
    ~Mother()
    {
        cout<<"This is Mother��~Mother()."<<endl;
    }
};
int main()
{
    Grandam *f;
    f=new Mother;
    delete f;
}

