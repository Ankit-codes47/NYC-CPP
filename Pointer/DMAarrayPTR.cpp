#include <iostream>
using namespace std;

int main()
{
    int size = 3;
    int *arr = new int[size];
    arr[0] = 5;
    arr[1] = 15;
    arr[2] = 25;
    cout << *(arr + 1);
    delete[] arr;
    return 0;
}