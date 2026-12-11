// Function Objects (Functors) In C++ STL
// Function objects : Function wrapped in a class so that it is available like an object

#include <iostream>
#include <functional>
#include <algorithm>
using namespace std;

int main()
{
    int arr[] = {3, 11, 2, 0, 67, 45};
    sort(arr, arr+6, greater<int>());
    for (int i = 0; i < 6; i++)
    {
       cout<<arr[i]<<endl;
    }
    
    return 0;
}