#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int *ptr = arr;

    for (int i = 0; i < n; i++)
    {
        cout << *(ptr + i) << endl;
    }

    // cout << arr[0] << endl; // 1
    // cout << *ptr << endl;   // 1
    return 0;
}

//! Second method
#include <iostream>
using namespace std;

class Solution
{
public:
    void printValueUsingPointer(int *arr, int n)
    {
        int *ptr = arr;
        for (int i = 0; i < n; i++)
        {
            cout << *(ptr + i) << " ";
        }
    }
};