// Member Function Templates & Overloading Template Functions in C++

#include <iostream>
using namespace std;

template <class T>
class simple
{
public:
    T data;
    simple(T a)
    {
        data = a;
    }
    void display();
};
template <class T>
void simple<T>::display()
{
    cout << "The entered data is " << data << endl;
}

void fn(int a)
{
    cout << "Function with int data type is called , entered value is" << a << endl;
}

template <class T>
void fn(T a)
{
    cout << "Function with variale data type is called , entered value is " << a << endl;
}

int main()
{
    simple<int> s1(32);
    s1.display();

    fn(4);
    fn(4.4);

    // Exact match takes highest priority , hence fn with int data type was called

    return 0;
}