#include <iostream>
using namespace std;

int main()
{
    // char b[] = "xyz";
    // char *c = &b[0];
    // c++;
    // cout << c << endl;

    // int a[] = {1, 2, 3, 4};
    // int *p = a++;
    // cout << *p << endl;

    // int a[6] = {1, 2, 3};
    // cout << a << " " << &a;

    // float f = 10.5;
    // float p = 2.5;
    // float *ptr = &f;
    // (*ptr)++;
    // *ptr = p;
    // cout << *ptr << " " << f << " " << p;

    int a = 50;
    int *ptr = &a;
    cout << (*ptr)++ << " ";
    cout << a << endl;
    
    return 0;
}