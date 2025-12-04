#include<iostream>
#include<math.h>
using namespace std;
class Point
{
		//����Point��Ķ���
	public:	//���к�����Ա
		void InitP(float x = 0, float y = 0) {
			this->X = x;
			this->Y = y;
		}
		void Move(float offX, float offY) {
			X += offX;
			Y += offY;
		}
		float GetX() const {
			return X;
		}
		float GetY() const {
			return Y;
		}
	private:	//˽�����ݳ�Ա
		float X, Y;
};
class Rectangle: private Point	//����������
{
	public:	//�����ⲿ�ӿ�
		void InitR(float x, float y, float w, float h) {
			InitP(x,y);    //���ʻ��๫�г�Ա
			W=w;
			H=h;
		}
		void Move(float xOff, float yOff) {
			Point::Move(xOff,yOff);
		}
		float GetX()const {
			return Point::GetX();
		}
		float GetY()const {
			return Point::GetY();
		}
		float GetH()const {
			return H;
		}
		float GetW()const {
			return W;
		}
	private:	//����˽������
		float W,H;
};
int main() {
	//ͨ�����������ֻ�ܷ��ʱ����Ա
	Rectangle rect; //����Rectangle��Ķ���
	rect.InitR(2,3,20,10); //���þ��ε�����
	rect.Move(3,2); //�ƶ�����λ��
	cout<<rect.GetX()<<','//������ε���������
	<<rect.GetY()<<','
	<<rect.GetH()<<','
	<<rect.GetW()<<endl;
	return 0;
}

