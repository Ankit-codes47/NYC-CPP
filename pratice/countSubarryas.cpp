#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, 2, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    int t = 3;
    int sum = 0, count = 0;
    for (int i = 0; i < n; i++)
    {
        sum = 0;
        for (int j = i; j < n; j++)
        {
            sum += arr[j];
            if (sum == t)
            {
                count++;
            }
        }
    }
    cout << count << endl;
    return 0;
}