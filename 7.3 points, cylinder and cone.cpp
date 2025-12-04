#include <iostream>
using namespace std;
//������Point
class Point
{
	public:
		Point(float x=0,float y=0);//��Ĭ�ϲ����Ĺ��캯��
		void setPoint(float,float);                 			//��������ֵ
		float getX( ) const {
			return x;   //��x����
		}
		float getY( ) const {
			return y;   //��y����
		}
		friend ostream & operator<<(ostream &,const Point &);	//�����������<<��
	protected:                                  			 //�ܱ�����Ա
		float x,y;
};
//���涨��Point��ĳ�Ա����

//Point�Ĺ��캯��
Point::Point(float a,float b)                 //��x,y��ʼ��
{
	x=a;
	y=b;
}
//����x��y������ֵ
void Point::setPoint(float a,float b)         //Ϊx,y����ֵ
{
	x=a;
	y=b;
}
//�����������<<����ʹ֮������������
ostream & operator<<(ostream &output,const Point &p)
{
	output<<'['<<p.x<<','<<p.y<<']'<<endl;
	return output;
}
class Circle:public Point			//circle��Point��Ĺ���������
{
	public:
		Circle(float x=0,float y=0,float r=0); 				//���캯��
		void setRadius(float);                		 		//���ð뾶ֵ
		float getRadius( ) const;               				//��ȡ�뾶ֵ
		float area ( ) const;                  				 //����Բ���
		friend ostream &operator<<(ostream &,const Circle &);		//�����������<<��
	private:
		float radius;
};
//���幹�캯������Բ������Ͱ뾶��ʼ��
Circle::Circle(float a,float b,float r):Point(a,b),radius(r) { }
//���ð뾶ֵ
void Circle::setRadius(float r)
{
	radius=r;
}
//��ȡ�뾶ֵ
float Circle::getRadius( ) const
{
	return radius;
}
//����Բ���
float Circle::area( ) const
{
	return 3.14159*radius*radius;
}
//�����������<<����ʹ֮���涨����ʽ���Բ����Ϣ
ostream &operator<<(ostream &output,const Circle &c)
{
	output<<"Center=["<<c.x<<","<<c.y<<"],r="<<c.radius<<",area="<<c.area( )<<endl;
	return output;
}
class Cylinder:public Circle// Cylinder��Circle�Ĺ���������
{
	public:
		Cylinder (float x=0,float y=0,float r=0,float h=0);//���캯��
		void setHeight(float);                      //����Բ����
		float getHeight( ) const;                    //��ȡԲ����
		float area( ) const;                         //����Բ�����
		float volume( ) const;                       //����Բ�����
		friend ostream& operator<<(ostream&,const Cylinder&);//�����������<<��
	protected:
		float height;                               //Բ����
};
Cylinder::Cylinder(float a,float b,float r,float h) :Circle(a,b,r),height(h) {}
//����Բ����
void Cylinder::setHeight(float h)
{
	height=h;
}
//��ȡԲ����
float Cylinder::getHeight( ) const
{
	return height;
}
//����Բ�����
float Cylinder::area( ) const
{
	return 2*Circle::area( )+2*3.14159*getRadius()*height;
}
//����Բ�����
float Cylinder::volume() const
{
	return Circle::area()*height;
}
//�����������<<��
ostream &operator<<(ostream &output,const Cylinder& cy)
{
	output<<"Center=["<<cy.x<<","<<cy.y<<"],r="<<cy.getRadius()<<",h="<<cy.height
	      <<"\narea="<<cy.area( )<<", volume="<<cy.volume( )<<endl;
	return output;
}
int main( )
{
	Cylinder cy1(3.5,6.4,5.2,10);			//����Cylinder�����cy1
	cout<<"\noriginal cylinder:\nx="<<cy1.getX( )<<", y="<<cy1.getY( )<<", r="
	    <<cy1.getRadius( )<<", h="<<cy1.getHeight( )<<"\narea="<<cy1.area()
	    <<",volume="<<cy1.volume()<<endl;	//��ϵͳ������������<<�����cy1������
	cy1.setHeight(15);                    		 //����Բ����
	cy1.setRadius(7.5);                    		//����Բ�뾶
	cy1.setPoint(5,5);                     		//����Բ������ֵx,y
	cout<<"\nnew cylinder:\n"<<cy1;        		//�������������<<�����cy1������
	Point &pRef=cy1;                       		//pRef��Point���������ñ���
	cout<<"\npRef as a Point:"<<pRef;      		//pRef��Ϊһ�����㡱���
	Circle &cRef=cy1;                      		//cRef��Circle���������ñ���
	cout<<"\ncRef as a Circle:"<<cRef;     		//cRef��Ϊһ����Բ�����
	return 0;
}

