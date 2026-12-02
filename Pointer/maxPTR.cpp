#include <iostream>
using namespace std;

int main()
{
    int n = 5;
    int *arr = new int[n]{10, 67, 45, 12, 89};

    int max = *arr;
    for (int i = 0; i < n; i++)
    {
        if (*(arr + i) > max)
        {
            max = *(arr + i);
        }
    }
    cout << max << endl;
    return 0;
}

//! Second method
#include <iostream>
using namespace std;

class Solution
{
public:
    int maxUsingPointer(int *ptr, int n)
    {
        int max = *ptr;
        for (int i = 0; i < n; i++)
        {
            if (*(ptr + i) > max)
            {
                max = *(ptr + i);
            }
        }
        return max;
    }
};