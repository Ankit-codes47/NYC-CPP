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

    for (auto ele : m)
    {
        cout << ele.first << " - " << ele.second << endl;
    }
    return 0;
}