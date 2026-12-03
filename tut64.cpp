// Template Example in C++

#include <iostream>
using namespace std;

template <class T>
class vector
{
public:
    T *arr;
    int size;
    vector(int m)
    {
        size = m;
        arr = new T[size];
    }
    T dotproduct(vector &v)
    {
        T d = 0;
        for (int i = 0; i < size; i++)
        {
            d = this->arr[i] * v.arr[i];
        }
        cout << "Dot product of first and second vector is " << d << endl;
        return d;
    }
};

int main()
{
    vector<int> v1(2);
    v1.arr[0] = 12;
    v1.arr[1] = 5;
    vector<int> v2(2);
    v2.arr[0] = 13;
    v2.arr[1] = 3;
    v1.dotproduct(v2);

    vector<float> v3(2);
    v3.arr[0] = 5.5;
    v3.arr[1] = 2.3;
    vector<float> v4(2);
    v4.arr[0] = 1.7;
    v4.arr[1] = 4.5;
    v3.dotproduct(v4);

    return 0;
}