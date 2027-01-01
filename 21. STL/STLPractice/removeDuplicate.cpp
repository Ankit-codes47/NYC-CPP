#include <iostream>
#include <vector>
#include <unordered_set>
#include <set>
using namespace std;

int main()
{
    vector<int> v = {1, 2, 3, 4, 5, 6, 1, 2}; // 1 2 3 4 5 6
    // unordered_set<int> s;
    set<int> s(v.begin(), v.end());

    // for (int ele : v)
    // {
    //     s.insert(ele);
    // }

    for (int ele : s)
    {
        cout << ele << " ";
    }
    cout << endl;
    return 0;
}