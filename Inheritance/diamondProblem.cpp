#include <iostream>
using namespace std;

class A
{
public:
    int data;
    void show()
    {
        cout << "Class A - show method" << endl;
    }
};

class child1 : virtual public A
{
public:
    int data2;
    void show2()
    {
        cout << "Class B - show method" << endl;
    }
};

class child2 : virtual public A
{
public:
    int data3;
    void show3()
    {
        cout << "Class C - show method" << endl;
    }
};

class D : public child1, public child2
{
public:
    int data4;
    void show4()
    {
        cout << "Class B - show method" << endl;
    }
};

int main()
{
    D obj;
    obj.show();
    return 0;
}