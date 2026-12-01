// File I/O in C++: Read/Write in the  Same Program & Closing Files

#include <iostream>
#include <fstream>
using namespace std;

int main(){
    ofstream out("sample61.txt");
    string name;
    cout<<"Enter your name : ";
    cin>>name;
    out<<name + " is my name";
    out.close();

    ifstream in("sample61.txt");
    string content;
    in>>content;
    cout <<"The content of this file is : "<<content;
    
    return 0;
}