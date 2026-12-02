// File I/O in C++: open() and eof() functions

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    ofstream f1;
    f1.open("sample62.txt");
    f1 << "This is an example of writing using member function open\n";
    f1 << "Here instead of out we use f1 since the name can be anything";
    f1.close();

    ifstream f2;
    string s1, s2;
    f2.open("sample62.txt");
    // f2>>s1>>s2;
    // cout<<s1<<s2; //----> or we can use a while loop
    while (f2.eof() == 0)
    {
        getline(f2, s1);
        cout << s1 << endl;
    }

    f2.close();

    return 0;
}