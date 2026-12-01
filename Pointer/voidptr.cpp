#include <iostream>
using namespace std;

int main() {
    //! void pointer can store addresses of different data types, but type casting is needed before dereferencing.
    float f = 7.16;
    int a = 10;
    void *ptr = &a;

    cout << *(int*)ptr << endl;
    return 0;
}