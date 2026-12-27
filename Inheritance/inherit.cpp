#include <iostream>
using namespace std;

class Parent
{
public:
    int data;

    void show()
    {
        cout << "Class Parent - show method" << endl;
    }
};

class Child : protected Parent
{
public:
    int data2;

    void show2()
    {
        show();
        cout << "Class Child - show method" << endl;
    }
};

class GrandChild : public Child
{
public:
    int data3;

    void show3()
    {
        show();
        cout << "Class GrandChild - show method" << endl;
    }
};

int main()
{
    // GrandChild obj;
    GrandChild obj;
    obj.show2();
    return 0;
}