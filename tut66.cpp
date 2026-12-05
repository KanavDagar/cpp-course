// C++ Templates: Class Templates with Default Parameters

#include <iostream>
using namespace std;

template <class T1 = int, class T2 = float, class T3 = char>
class simple
{
public:
    T1 a;
    T2 b;
    T3 c;
    simple(T1 x, T2 y, T3 z)
    {
        a = x;
        b = y;
        c = z;
    }
    void display()
    {
        cout << "The value of a is " << a << endl;
        cout << "The value of b is " << b << endl;
        cout << "The value of c is " << c << endl;
    }
};

int main()
{
    simple<> s1(4, 9.9, 'K');
    s1.display();
    cout << endl;
    simple<float, char, int> s2(4.5, 'D', 7);
    s2.display();

    return 0;
}