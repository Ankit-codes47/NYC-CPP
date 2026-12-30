#include <iostream>
using namespace std;

class Form
{
private:// Data members | Attribute | Fields
    string name; // instance
    int age;
    static string clgName;

public:
    Form(string name, int age) : name(name), age(age)
    {}

    void display();
};

string Form :: clgName  = "BBDU";

//! :: -> Scope Resolution operator
void Form::display()
{
    cout << "name : " << name << " and Age = " << age << endl;
}

int main()
{
    //! Object - 1
    Form s1("some", 21);
    Form s2("all", 23);

    s1.display();
    s2.display();
    
    cout << Form :: clgName << endl;
    return 0;
}
