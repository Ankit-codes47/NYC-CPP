#include <iostream>
using namespace std;

int main()
{
    int n = 5;
    int *arr = new int[n]{10, 67, 45, 12, 89};

    int *s = arr, *e = arr + n - 1;

    while (s < e)
    {
        int temp = *s;
        *s = *e;
        *e = temp;

        s++;
        e--;
    }

    for (int i = 0; i < n; i++)
    {
        cout << *(arr + i) << endl;
    }

    return 0;
}

//! Second method
#include <iostream>
using namespace std;

class Solution
{
public:
    void reverseUsingPointer(int *ptr, int n)
    {
        int *s = ptr, *e = ptr + n - 1;
        while (s < e)
        {
            int temp = *s;
            *s = *e;
            *e = temp;
            s++;
            e--;
        }
    }
};