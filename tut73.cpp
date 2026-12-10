//  Map In C++ STL
// Map is an associative array

#include <iostream>
#include <map>
#include <string>
using namespace std;

int main()
{
    map<string, float> score;
    score["Kanav"] = 8.9;
    score["Nishant"] = 7.7;
    score["Parv"] = 9.0;

    score.insert({{"Sahil", 8.8}, {"Lakshay", 6.7}});
    map<string, float>::iterator itr;
    for (itr = score.begin(); itr != score.end(); itr++)
    {
        cout << (*itr).first << " " << (*itr).second << endl;
    }
    cout << "the size is " << score.size() << endl;
    cout << "The max size is " << score.max_size() << endl;
    cout << "Empty return value is " << score.empty() << endl;

    return 0;
}