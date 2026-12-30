#include <iostream>
using namespace std;

class Parent
{
public:
    virtual void Ghar()
    {
        cout << "single floor home" << endl;
    }
};

class Child : public Parent
{
public:
    void Ghar() override
    {
        cout << "six floor home" << endl;
    }
};

int main()
{   
    // Parent *obj = new Parent();
    Parent *obj = new Child();//(upcasting)

    obj->Ghar();
    return 0;
}