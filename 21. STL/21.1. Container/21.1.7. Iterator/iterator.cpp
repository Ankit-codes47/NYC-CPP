#include <iostream>
#include <vector>
using namespace std;

//! iterator is an object used to traverse element of a container.
int main()
{
    vector<int> v;

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);
    v.push_back(50);

    //! 1st way iteration
    // for (int i = 0; i < v.size(); i++)
    // {
    //     cout << v[i] << " ";
    // }
    // cout << endl;

    //! 2nd way iteration
    // for (int i : v)
    // {
    //     cout << i << " ";
    // }
    // cout << endl;

    //! 3rd way iteration with the help of iterator
    //! syntax ->
    // vector<int>::iterator it;
    // for (it = v.begin(); it < v.end(); it++)
    // {
    //     cout << *it << " ";
    // }
    // cout << endl;

    //! 4th way iteration with the help of auto
    // for (auto it = v.begin(); it < v.end(); it++)
    // {
    //     cout << *it << " ";
    // }
    // cout << endl;

    //! common function
    // .begin();
    // .end();
    // .rbegin();//* reverse begin
    // .rend();//* reverse end

    //! with .rbegin() and .rend() reverse whole element(reverse order)
    for (auto it = v.rbegin(); it < v.rend(); it++)
    {
        cout << *it << " ";
    }
    cout << endl;

    return 0;
}