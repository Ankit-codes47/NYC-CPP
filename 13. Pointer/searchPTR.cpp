#include <iostream>
using namespace std;

int main()
{
    int n = 7;
    int *arr = new int[n]{10, 67, 45, 12, 7, 36, 90};
    int t = 12;
    int index = -1;
    for (int i = 0; i < n; i++)
    {
        if (*(arr + i) == t)
        {
            index = i;
            break;
        }
    }

    if (index != -1)
    {
        cout << index << endl;
    }
    return 0;
}

//! Second method
#include <iostream>
using namespace std;

class Solution
{
public:
    int searchUsingPointer(int *ptr, int n, int target)
    {
        int index = -1;
        for (int i = 0; i < n; i++)
        {
            if (*(ptr + i) == target)
            {
                index = i;
                break;
            }
        }
        return index;
    }
};