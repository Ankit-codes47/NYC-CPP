#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main()
{
    vector<int> v = {1, 1, 1, 1, 0, 2, 2, 2, 2, 0, 3, 3, 5, 4, 7, 7, 7, 7};
    // map
    unordered_map<int, int> m;
    for (int key : v)
    {
        m[key]++;
    }
    int maxValue = 0, maxKey = 0;
    for (auto key : m)
    {
        if (key.second > maxValue)
        {
            maxValue = key.second;
            maxKey = key.first;
        }
        else if (key.second == maxValue && key.first < maxKey)
        {
            maxKey = key.first;
        }
        //! use "<" for smallest key and use ">" for greatest key
    }

    cout << maxKey << endl;
    return 0;
}

//! second method
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution
{
public:
    int maxFrequencyElement(vector<int> &nums)
    {
        unordered_map<int, int> m;
        int maxValue = 0, maxKey = nums[0];
        for (int key : nums)
        {
            m[key]++;
            if (m[key] > maxValue)
            {
                maxValue = m[key];
                maxKey = key;
            }
        }

        return maxKey;
    }
};