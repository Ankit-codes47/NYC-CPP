#include <iostream>

//! header file of vector
#include <vector>
using namespace std;

int main()
{
    //! ways to create a vector
    vector<int> v;                    //* empty vector
    vector<int> v1 = {1, 2, 3, 4, 5}; //* vector with given values
    vector<int> v2(5, -1);            //* default value = -1 and size = 5
    vector<int> v3(v1);               //* copy of another vector

    //?passing the element
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);
    v.push_back(50);

    //! method to print the element of vector(iteration on vector)
    for (int ele : v3)
    {
        cout << ele << endl;
    }
    return 0;
}