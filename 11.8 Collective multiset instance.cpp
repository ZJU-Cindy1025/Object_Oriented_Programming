#include <set>
#include <iostream>
#include <string>
int main()
{
	std::multiset<std::string> source;
	std::string input;
	for (int i=0; i<6; i++) {
		std::cin >> input;
		source.insert(input);
	}

	std::multiset<std::string>::iterator at = source.begin( );
	while(at != source.end())
		std::cout << *at++ << std::endl;
}

