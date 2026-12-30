#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, 2, 3};
    int *ptr1 = arr;

    // cout << arr[0] << endl;
    // cout << *(ptr1+2) << endl;
    // comparison
    // cout << (*(ptr1) > *(ptr1 + 1)) << endl;
    cout << sizeof(ptr1) << endl;

    return 0;
}

//! arr != pointer -> pointers and functions
