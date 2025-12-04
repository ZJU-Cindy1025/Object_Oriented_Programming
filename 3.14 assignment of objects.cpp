#include<iostream>
using namespace std;
class Cube 
{
	public:
		Cube(int=10,int=10,int=10); 
		int volume();
	     private:
		     int height;
		     int width;
		     int length;
};
Cube::Cube(int h,int w,int len) 
{
	height=h;
	width=w;
	length=len;
}
int Cube::volume() 
{
	return(height * width * length); //���������ֵ
}
int main() 
{
	Cube Cube1(20,20,20),Cube2;
	cout<<"The  volume  of  Cube1  is "<<Cube1.volume()<<endl;
	cout<<"The  volume of Cube2 is "<<Cube2.volume()<<endl;
	Cube2=Cube1;        //��Cube1��ֵ����Cube2
	cout<<"Cube2=Cube1 "<<endl;
	cout<<"The  volume of Cube2 is "<<Cube2.volume()<<endl;
	return 0;
}

