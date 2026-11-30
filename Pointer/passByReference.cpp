#include <iostream>
using namespace std;

void change(int &num)
{ //! Pass by reference
    num = 10;
}

int main()
{
    int a = 7;
    cout << a << endl; // 7
    change(a);
    cout << a << endl; // 10
    return 0;
}

//! int x -> Pass by value | changes do not reflect back
//! int *x -> Pass by pointer | changes
//! int &x -> Pass by reference | changes reflect back | alias
