#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    int *ptr = &a;

    int **ptr2 = &ptr;
    **ptr2 = 100;

    cout << **ptr2 << endl;
    cout << a << endl;

    return 0;
}