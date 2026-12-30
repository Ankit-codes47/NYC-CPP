#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter size: " << endl;
    cin >> n;

    int *arr = new int[n];
    for (int i = 0; i < n; i++)
    {
        cin >> *(arr + i);
    }

    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += *(arr + i);
    }

    cout << "Sum = " << sum << endl;
    return 0;
}


//! Second method
#include <iostream>
using namespace std;

class Solution
{
public:
    long long sumUsingPointer(int *ptr, int n)
    {
        for (int i = 0; i < n; i++)
        {
            cin >> *(ptr + i);
        }
        int sum = 0;
        for (int i = 0; i < n; i++)
        {
            sum += *(ptr + i);
        }
        return sum;
    }
};