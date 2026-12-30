#include <iostream>
using namespace std;

union Data
{ // default public
    int i;
    char ch;
    float f;
};

int main()
{
    Data d;
    d.i = 1;
    d.ch = 'A';
    // d.f = 1.324;

    cout << "Integer Value : " << d.i << endl;
    cout << "Character Value : " << d.ch << endl;
    // cout << "Float Value : " << d.f << endl;

    return 0;
}