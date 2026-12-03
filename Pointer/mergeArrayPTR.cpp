#include <iostream>
using namespace std;

int main()
{
    int m = 4, n = 6;
    int *arr1 = new int[m]{10, 45, 67, 78};
    int *arr2 = new int[n]{234, 46, 70, 12, 4, 7};

    int *merge = new int[m + n];
    int j = 0;
    for (int i = 0; i < m; i++)
    {
        merge[j++] = *(arr1 + i);
    }
    for (int i = 0; i < n; i++)
    {
        merge[j++] = *(arr2 + i);
    }

    for (int i = 0; i < (m + n); i++)
    {
        cout << merge[i] << " ";
        // cout << *(merge + i) << " " << endl;
    }
    return 0;
}

//! Second method
#include <iostream>
using namespace std;

class Solution
{
public:
    void mergeUsingPointer(int *arr1, int n1, int *arr2, int n2, int *result)
    {
        // Use pointer arithmetic to merge arr1 and arr2 into result
        // Write your code here
        int j = 0;
        for (int i = 0; i < n1; i++)
        {
            result[j++] = *(arr1 + i);
        }
        for (int i = 0; i < n2; i++)
        {
            result[j++] = *(arr2 + i);
        }
    }
};