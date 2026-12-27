#include <iostream>
using namespace std;

class Parent
{
public:
    int data;

    Parent()
    {
        cout << "Parent Constructor" << endl;
    }

    ~Parent()
    {
        cout << "Parent Destructor" << endl;
    }

    void show()
    {
        cout << "Class A - show method" << endl;
    }
};

class Child : public Parent
{
public:
    int data2;

    Child()
    {
        cout << "Child Constructor" << endl;
    }

    ~Child()
    {
        cout << "Child Destructor" << endl;
    }

    void show2()
    {
        cout << "Class B - showB method" << endl;
    }
};

int main()
{
    Child obj;

    return 0;
}