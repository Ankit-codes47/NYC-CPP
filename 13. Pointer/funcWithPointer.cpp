#include <iostream>
using namespace std;

void change(int *n)
{
    *n = 100;
}

int main()
{
    int a = 7;
    cout << a << endl;
    change(&a);
    cout << a << endl; //Pass by reference
    return 0;
}