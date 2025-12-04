#include<iostream>
using namespace std;
class Box {
	public :
		Box(int h=10,int w=12,int len=15); //������Ĭ�ϲ����Ĺ��캯��
		int volume( );
	private :
		int height;
		int width;
		int length;
};
Box::Box(int h,int w,int len):  height(h),width(w),length(len) {
}

int Box::volume( ) {
	return (height * width * length);
}
int main( ) {
	Box a[3]= {
		//�����������
		Box(),            //���ù��캯��Box����Ĭ�ϲ�����ʼ����1��Ԫ�ص����ݳ�Ա
		Box(15,18,20),   //���ù��캯��Box���ṩ��2��Ԫ�ص�ʵ��
		Box(16,20,26)    //���ù��캯��Box���ṩ��3��Ԫ�ص�ʵ��
	};
	cout<<"volume of a[0] is "<<a[0].volume( )<<endl;
	cout<<"volume of a[1] is "<<a[1].volume( )<<endl;
	cout<<"volume of a[2] is "<<a[2].volume( )<<endl;
}

