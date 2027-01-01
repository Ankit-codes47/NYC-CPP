#include <iostream>
#include <vector>
//! to make algorithm container use algorithm header file
#include <algorithm>
using namespace std;

//! algorithm are pre-defined STL function used to perform common operations on containers.
int main()
{
    //! syntax ->
    vector<int> v;
    v.push_back(10);
    v.push_back(40);
    v.push_back(20);
    v.push_back(50);
    v.push_back(30);

    //! common functions
    sort(v.begin(), v.end()); //* 10 20 30 40 50

    // reverse(v.begin(), v.end()); //* 30 50 20 40 10

    // int a = 10, b = 20;
    // cout << "a = " << a << " " << "b = " << b << endl;//* a = 10, b = 20
    // swap(a, b);
    // cout << "a = " << a << " " << "b = " << b << endl;//* a = 20, b = 10

    // cout << max(a, b) << endl;//*20

    // cout << min(a, b) << endl;//*10

    // auto it = max_element(v.begin(), v.end());
    // cout << "Max = " << *it << endl; //* 50

    // auto it = min_element(v.begin(), v.end());
    // cout << "Min = " << *it << endl; //* 10

    // auto it = find(v.begin(), v.end(), 90);
    // cout << *it << endl; //* 0 or 1

    // cout << count(v.begin(), v.end(), 50) << endl; //* count no. of element of given value

    // cout << binary_search(v.begin(), v.end(), 20) << endl; //* 0 or 1

    // auto it = lower_bound(v.begin(), v.end(), 35);
    // cout << *it << endl; //*bigger or similar (40)

    // auto it = upper_bound(v.begin(), v.end(), 30);
    // cout << *it << endl;//*always bigger (40)

    //! iteration
    for (auto ele : v)
    {
        cout << ele << " ";
    }

    cout << endl;

    return 0;
}