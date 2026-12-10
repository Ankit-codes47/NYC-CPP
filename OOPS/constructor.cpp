#include <iostream>
using namespace std;

class Form
{
public: // Data members | Attribute | Fields
    string name;
    int age;

    Form(string n, int a)
    { // Constructor
        name = n;
        age = a;
    }

    void display()
    {
        cout << "name : " << name << " and Age = " << age << endl;
    }
};

int main()
{
    //! Object - 1
    Form s1("golu", 21);
    s1.display();

    //! Object - 2
    Form s2("polu", 22);
    s2.display();

    return 0;
}

//! A class is a blueprint of a building and object is building object
//! Object is instance of a class