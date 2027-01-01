#include <iostream>
//! to make unordered container use unordered_set header file
#include <unordered_set>
using namespace std;

//! unordered set stores unique elements but does not maintain any order
int main()
{
    //! syntax -> Hash based
    unordered_set<int> s;
    //! time complexity -> O(1)

    //! common function same as set container
    // .insert()
    // .erase()
    // .empty()
    // .find()
    // .count()
    // .size()

    s.insert(1);
    s.insert(22);
    s.insert(3);
    s.insert(14);
    s.insert(53);
    s.insert(6);
    // s.erase(1); //* 6 3 22 53 14
    // cout << s.count(1) << endl; //* 1 or 0
    // cout << s.size() << endl; //* 6
    // cout << s.empty() << endl; //* 1 or 0

    //! for find method
    // if (s.find(1) != s.end())
    // {
    //     cout << "Found" << endl;
    // }
    // else
    // {
    //     cout << "Not Found" << endl;
    // }
    //! iteration
    for(int ele : s){
        cout << ele << endl; //* any order result
    }

    return 0;
}
