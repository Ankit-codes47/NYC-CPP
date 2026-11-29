#include <iostream>
using namespace std;

int main()
{
    int a = 7;
    int *ptr1 = &a;

    // float f = 7.15;
    // float *ptr2 = &f;

    // long l = 2432435L;
    // long *ptr3 = &l;

    // char ch = 'A';
    // char *ptr4 = &ch;

    // cout << (void *)&ch << endl;
    // cout << (void *)ptr4 << endl;

    //! & -> address of operator
    //! * -> value at address

    //! Dereferencing Operator ( * )
    // cout << *ptr1 << endl;

    (*ptr1)++;

    cout << a << endl;
    cout << *ptr1 << endl;

    return 0;
}