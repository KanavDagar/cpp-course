// C++ Function Templates & Function Templates with Parameters

#include <iostream>
using namespace std;

template <class T>
void Swap (T &a , T &b){
    T temp = a;
    a = b;
    b = temp;
}

template <class T1 , class T2>
float average (T1 a , T2 b){
    float avg = (a+b)/2 ;
    cout << "Average of the input numbers is "<<avg<<endl;
    return avg;
}

int main(){
    float obj1;
    obj1 = average (7,3.3);

   float a = 9.9, b = 3.3;
    Swap (a,b);
    cout << "The value of a is "<<a<<endl;
    cout << "The value of b is "<<b<<endl;


    
    return 0;
}