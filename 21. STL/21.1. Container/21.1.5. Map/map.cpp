#include <iostream>
//! to make map container use map header file
#include <map>
using namespace std;

//! map stores data in the form of key-value pairs where keys are unique and sorted.
int main()
{
    //! syntax -> Tree based
    map<int, string> m;

    //! time complexity -> O(N)

    //! common function same as set and unordered set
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
    cout << m[1] << endl;//* B

    //! iteration
    // for (auto ele : m)
    // {
    //     cout << ele.first << " - " << ele.second << endl;
    // }
    return 0;
}