#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main()
{
    vector<int> v = {1, 1, 1, 0, 2, 2, 0, 3, 3, 5, 4};
    // map
    unordered_map<int, int> m;
    for (int key : v)
    {
        m[key]++;
    }

    int c = 0;

    for (auto ele : m)
    {
        if (ele.second >= 1)
        {
            c++;
        }
    }
    cout << "Count = " << c << endl;
    return 0;
}