#include <iostream>
using namespace std;
template <typename T>
class List;
template <typename T>
class Node
{
		friend class List<T>;
	private:
		T data;
		Node<T> *left,*right;
};
template <typename T>
class List
{
	public:
		List();                                 //���캯��
		~List();                                //��������
		bool empty()const {
			return header->right==header->left;   //���Ա��Ƿ�Ϊ��
		}
		int size()const;                        //���ر��ĳ���
		bool retrieve(int k,T& x)const;         //���ر�λ��k����Ԫ��x
		int locate(const T& x)const;            //����Ԫ��x�ڱ��е�λ��
		List<T>& insert(int k,const T& x);        //��λ��k������Ԫ��x
		List<T>& erase(int k);                    //��λ��k��ɾ��Ԫ��
		void print_list()const;                 //��ӡ��
	private:
		Node<T> *header;
};
template <typename T>
List<T>::List()
{
	Node<T> *p=new Node<T>;
	header=p->left=p->right=p;
}
template <typename T>
List<T>::~List()
{
	Node<T> *p=0,*q=0;
	p=header->right;
	while(header->right==header->left) {
		q=p->right;
		header->right=q;
		q->left=header;
		delete p;
		p=q;
	}
	delete header;
}

template <typename T>
int List<T>::size()const
{
	Node<T> *p=header->right;
	int len=0;
	while(p!=header) {
		p=p->right;
		++len;
	}
	return len;
}
template <typename T>
bool List<T>::retrieve(int k,T& x)const
{
	Node<T> *p=header->right;
	int i=0;
	while(i<k-1) {
		p=p->right;
		++i;
	}
	x=p->data;
	return true;
}
template <typename T>
int List<T>::locate(const T& x)const
{
	Node<T> *p=header->right;
	int i=1;
	while((p!=header)) {
		if (p->data==x) return i;
		p=p->right;
		++i;
	}
	return 0;
}
template <typename T>
List<T>& List<T>::insert(int k,const T& x)
{
	Node<T> *p=0,*q=0;
	p=header;
	int i=0;
	while(i<k) {
		p=p->right;
		++i;
	}

	q=p->right;
	Node<T> *s=new Node<T>;
	s->data=x;
	s->right=p->right;
	s->left=q->left;
	p->right=s;
	q->left=s;
	return *this;
}
template <typename T>
List<T>& List<T>::erase(int k)
{
	Node<T> *p=0,*q=0;
	p=header;
	int i=0;
	while(i<k-1) {
		p=p->right;
		++i;
	}
	q=p->right;
	p->right=q->right;
	q->right->left=q;
	delete q;
	return *this;
}

template <typename T>
void List<T>::print_list()const
{
	Node<T> *p=header->right;
	while(p!=header) {
		cout <<p->data <<" ";
		p=p->right;
	}
}
int main()
{
	int s1,s2;
	s1='A';
	s2='Z';
	List<char> p;
	for(int i=s2; i>=s1; --i) {
		p.insert(0,i);
	}
	p.print_list();
	return 0;
}

