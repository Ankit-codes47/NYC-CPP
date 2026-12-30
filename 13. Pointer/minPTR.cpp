#include <iostream>
using namespace std;

int main()
{
    int n = 5;
    int *arr = new int[n]{10, 67, 89, 12, 45};
    int min = *arr;

    for (int i = 0; i < n; i++)
    {
        if (*(arr + i) < min)
        {
            min = *(arr + i);
        }
    }
    cout << min << endl;
    return 0;
}

//! Second method
#include <iostream>
using namespace std;

class Solution
{
public:
    int minUsingPointer(int *ptr, int n)
    {
        int min = *ptr;
        for (int i = 0; i < n; i++)
        {
            if (*(ptr + i) < min)
            {
                min = *(ptr + i);
            }
        }
        return min;
    }
};