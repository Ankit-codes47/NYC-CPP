#include <iostream>
using namespace std;

class Form
{
private:// Data members | Attribute | Fields
    string name; // instance
    int age;
    // static string clgName;

public:
    Form(string name, int age) : name(name), age(age)
    {}

    void display();

    //! method - read(getter)
    string getName()
    {
        return name;
    }

    int getAge()
    {
        return age;
    }

};

//! :: -> Scope Resolution operator
void Form::display()
{
    cout << "name : " << name << " and Age = " << age << endl;
}

int main()
{
    //! Object - 1
    Form s1("some", 21);
    s1.display();

    cout << s1.getName() << endl;
    cout << s1.getAge() << endl;

    return 0;
}

//! Encapsulation - wrapping data member and member functions into a single unit(class).-