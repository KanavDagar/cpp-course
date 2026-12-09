// List In C++ STL

#include <iostream>
#include <list>
using namespace std;

void display(list<int> &lst)
{
    list<int>::iterator iter;
    for (iter = lst.begin(); iter != lst.end(); iter++)
    {
        cout << *iter << " ";
    }
    cout << endl;
}

int main()
{
    list<int> list1;
    list1.push_back(1);
    list1.push_back(5);
    list1.push_back(6);
    list1.push_back(25);
    list1.push_back(5);

    list1.sort();

    // deleting en element of list
    // list1.pop_back();
    // list1.pop_front();
    // list1.remove(5);

    display(list1);

    list<int> list2(4);
    list<int>::iterator itr;
    itr = list2.begin();
    *itr = 23;
    itr++;
    *itr = 2;
    itr++;
    *itr = 66;
    itr++;
    *itr = 9;
    itr++;

    list2.sort();

    display(list2);

    list1.merge(list2);
    cout << "Merging list 1 and list 2 : ";
    display(list1);
    list1.reverse();
    cout << "List 1 after marging and reversing : ";
    display(list1);

    return 0;
}