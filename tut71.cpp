// Vector In C++ STL

#include <iostream>
#include <vector>
using namespace std;

template <class T>
void display(vector<T> &v)
{
    cout<<"Displaying this vector :";
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << endl;
        //    cout << v.at(10)<<endl; // ---> This can also be used instead to the code in the line above
    }
}

int main()
{
    vector<int> vec1;
    int element, size;
    cout << "Enter the size of the vector : ";
    cin >> size;
    for (int i = 0; i < size; i++)
    {

        cout << "Enter the element you want to add to this vector : ";
        cin >> element;
        vec1.push_back(element);
    }
    // display(vec1);

    vector <int> :: iterator itr = vec1.begin();
    vec1.insert(itr ,3, 22); //---> insert 22 before first number 3 times
    display(vec1);

    vector<char> vec2(1);
    vec2.push_back('K');
    display(vec2);

    vector <char> vec3(vec2);
    display(vec3);

    vector <int> vec4 (3 , 2); //---> insert 2 , 3 times
    display(vec4);


    return 0;
}