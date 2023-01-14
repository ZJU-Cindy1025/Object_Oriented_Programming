#include <iostream>
#include <string>
using namespace std;
int main()
{
        cout << "Please input the string : ";
        string str;
        cin>>str;
        cout << "Reverse browse : ";
        for (string::reverse_iterator rit = str.rbegin(); rit != str.rend(); ++ rit)
        {
                cout << *rit;
        }
        cout << endl;
        return 0;
} 

