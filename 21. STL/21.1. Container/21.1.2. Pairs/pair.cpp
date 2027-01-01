#include <iostream>
//! to make pair container use header file
#include <utility>
#include <vector>
using namespace std;

int main()
{
    //! Syntax of pair -> 
    // pair<int, string> p;

    // p.first = 14;
    // p.second = "A";

    // cout << p.first << " - " << p.second << endl;

    //! pair with vector ->
    vector<pair<int, string>> v;

    v.push_back({1, "A"});
    v.push_back({2, "B"});
    v.push_back({3, "C"});

    //? iteration -> 
    for (auto p : v)
    {
        cout << p.first << " - " << p.second << endl;
    }

    return 0;
}
//! pair is container that stores two values together(Name - Age).