// C++ Templates: Templates with Multiple Parameters

#include <iostream>
using namespace std;

/*

Syntax :

template <class t1, class t2>
class name {
body
};

*/

template <class T1, class T2>
class test
{
public:
    T1 marks;
    T2 gpa_or_grade;
    test(T1 a, T2 b)
    {
        marks = a;
        gpa_or_grade = b;
    }
    void display()
    {
        cout << "The marks obtained are " << marks << endl;
        cout << "The gpa or grade obtained is " << gpa_or_grade << endl;
    }
};

int main()
{
    test<int, float> s1(95, 9.7);
    s1.display();

    test<float, char> s2(88.7, 'A');
    s2.display();

    return 0;
}