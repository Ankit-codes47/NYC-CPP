#include <iostream>
using namespace std;

void solve(int a, int b, int *sum, int *divide)
{
    *sum = a + b;
    *divide = a / b;
}

int main()
{
    int sum = 0, divide = 0;
    solve(100, 20, &sum, &divide);

    cout << "Sum = " << sum << endl;
    cout << "Division = " << divide << endl;

    return 0;
}