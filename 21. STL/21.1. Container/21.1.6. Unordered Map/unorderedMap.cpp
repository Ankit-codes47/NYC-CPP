#include <iostream>
//! to make unordered container use unordered_map header file
#include <unordered_map>
using namespace std;

//! unordered map stores key-value pairs without maintaining any order

int main()
{
    //! syntax -> Hash based
    unordered_map<int, string> m;

    //! time complexity -> O(1)


    //! common functions same as map function
    m.insert({2, "A"}); //* key = 2; value = "A"
    m.insert({1, "B"});
    m.insert({4, "A"});
    m.insert({3, "X"});
    m.insert({5, "Z"});
    m.insert({1, "V"}); //* no duplicate

    // .insert({key, value})
    // .count()
    // .erase()
    // .size()
    // .empty()
    // .find()
    // m.erase(1);

    //! for find method
    // if (s.find(1) != s.end())
    // {
    //     cout << "Found" << endl;
    // }
    // else
    // {
    //     cout << "Not Found" << endl;
    // }

    //? access element
    // cout << m[1] << endl; //* B

    //! iteration
    for (auto ele : m)
    {
        cout << ele.first << " - " << ele.second << endl;
    }

    return 0;
}