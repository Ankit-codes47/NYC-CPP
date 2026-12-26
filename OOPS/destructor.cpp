#include <iostream>
using namespace std;

class Form
{
public: // Data members | Attribute | Fields
    string name;
    int *age;

    Form(string name, int age) : name(name), age(new int(age))
    {
        cout << "Constructor called" << endl;
    }

    ~Form()
    {
        cout << "Destructor called" << endl;
        delete age;
        age = nullptr;
    }

    void display();
};

//! :: -> Scope Resolution operator
void Form::display()
{
    cout << "name : " << name << " and Age = " << *age << endl;
}

int main()
{
    //! Object - 1
    // Form s1("some", 21);
    // s1.display();

    //! Object - 2
    Form *s2 = new Form("Soul", 22);
    s2->display();
 
    delete s2;

    return 0;
}

//! A class is a blueprint of a building and object is building object
//! Object is instance of a class