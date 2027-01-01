#include <iostream>
//! to make set container use set header file
#include <set>
using namespace std;

//! Set is container that stores unique elements in sorted order.
int main()
{
    //! syntax -> tree based
    set<int> s;
    //! time complexity -> O(N)


    //! common function -> always in sorted result
    s.insert(1);
    // s.insert(1); //* no duplicate
    s.insert(22);
    s.insert(3);
    s.insert(14);
    s.insert(53);
    s.insert(6);
    // s.erase(1); //* 3 6 14 22 53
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

    for(int ele : s){
        cout << ele << endl;
    }
    return 0;
}