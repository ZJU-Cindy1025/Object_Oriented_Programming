#include<iostream>
using namespace std;
class small_cat
{
	public:
		small_cat(double w) {
			weight=w;
			total_weight+=w;
			total_number++;
		}
		static  void display(small_cat& w) {	//��̬��Ա������Ϊû��thisָ�룬��ֻ��ͨ���������ʷǾ�̬��Ա
			cout<<"The small_cat weights  "<<w.weight<<" kg\n";
		}
		static void total_disp() {		//��̬��Ա��������ֱ�ӷ��ʾ�̬��Ա
			cout<<total_number<<" small_cat total_weight ";
			cout<<total_weight<<"kg "<<endl;
		}
	private:
		double weight;
		static double total_weight;
		static double total_number;
};
double small_cat::total_weight=0;
double small_cat::total_number=0;
int main()
{
	small_cat w1(0.9),w2(0.8),w3(0.7);
	small_cat::display(w1);
	small_cat::display(w2);
	small_cat::display(w3);
	small_cat::total_disp();
	return 0;
}

