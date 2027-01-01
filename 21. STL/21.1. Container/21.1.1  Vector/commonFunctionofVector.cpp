#include <iostream>

//! header file of vector
#include <vector>
using namespace std;

int main()
{
    //! ways to create a vector
    vector<int> v; //* empty vector
    // vector<int> v1 = {1, 2, 3, 4, 5}; //* vector with given values
    // vector<int> v2(5, -1);            //* default value = -1 and size = 5
    // vector<int> v3(v1);               //* copy of another vector

    //?passing the element
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);
    v.push_back(50);

    //! common function -> 

    //? time complexity of all these is -> O(1)
    // v.push_back(50); //*10 20 30 40 50
    // v.pop_back(); //* 50
    // cout << v.size() << endl; //* 5
    // cout << v[1] <<endl; //*20
    // cout << v.at(1) << endl; //*20
    // cout << v.empty() << endl;//* check is empty or not
    // v.clear(); //* empty
    // cout << v.front() << endl; //*10
    // cout << v.back() << endl;//* 50

    //! time complexity of these two is -> O(N)
    // to fing the starting index use -> .begin()
    // v.insert(v.begin() + 2, 100); //* 10 20 100 30 40 50
    // v.erase(v.begin()); //* 20 100 30 40 50
    // v.erase(v.begin() + 2, v.begin() + 4); //* 10 20 50

    //! method to print the element of vector(iteration on vector)
    for (int ele : v)
    {
        cout << ele << endl;
    }
    return 0;
}