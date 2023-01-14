//Delete the comment and compile it.
#include<iostream>
using namespace std;
int main()
{
	char s[20]="Liye";
	const char* p1=s;
	char* const p2=s;
	const char* const p3=s;
	
	// Is it error?
	/* 
	p1[3]='x';
	p1="Litie";
	*/ 
	
	//Is it error?
	/* 
	p2[3]='x';
	p2="Litie";
	*/ 
	
	//Is it error?
	/* 
	p3[3]='x';
	p3="Litie";
	*/ 
} 
