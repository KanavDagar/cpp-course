// File I/O in C++: Reading and Writing Files

#include <iostream>
#include <fstream>
using namespace std;

/*
The useful classes for working with files in C++ are:
1. fstreambase
2. ifstream ---> derived from fstreambase
3. ofstream ---> derived from fstreambase

*/

/*
In order to work with files in C++, you have to open it. There are primarily two ways to open a file :
1. Using the constructor
2. Using the member function open() of the class
*/

int main(){
    string s1 = "This text was written using write operation";
    ofstream out("sample60a.txt"); //---> Write operation
    out<<s1;

    string s2;
    ifstream in("sample60b.txt"); //---> Read operation
    getline (in, s2);
    //in>>s2; //---> dosent print spaces or new lines. For whole line we have to use getline
    cout<<s2;


    
    return 0;
}