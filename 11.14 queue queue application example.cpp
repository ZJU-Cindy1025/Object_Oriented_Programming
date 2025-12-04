#include <iostream>
#include <queue>
#include <string>
using namespace std;
int main( )
{
	queue<string> str_queue;
	str_queue.push("string1");
	str_queue.push("string2");
	str_queue.push("string3");
	cout<<"the size of the queue is "<<str_queue.size()<<endl;
	cout<<"the front one "<<str_queue.front()<<endl;
	cout<<"the back one "<<str_queue.back()<<endl;
	str_queue.pop( );
	str_queue.pop( );
	str_queue.pop( );
	if (str_queue.empty( ))
		cout<<"the queue is empty!"<<endl;
}

