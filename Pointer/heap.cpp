#include <iostream>
using namespace std;

int main()
{
    //! Dynamic memory allocation ----------
    // Allocate
    int *n = new int[10];  // array
    int *n2 = new int(10); // array
    char *ch = new char('A');
    int *ptr = new int(); // default = 0

    // Use
    cout << *n << endl;
    cout << *ch << endl;
    cout << *ptr << endl;

    // Release
    delete n2;
    delete ptr;
    delete[] n;

    // Reset
    ptr = nullptr;
    n2 = nullptr;

    return 0;
}

//! Steps :-
// 1.Allocate
// 2.Use
// 3.Release
// 4.Reset