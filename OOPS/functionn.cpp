#include <iostream>
using namespace std;

class Form
{
public: // Data members | Attribute | Fields
    string name;
    int age;

    Form()
    { // Constructor
        cout << "Hello, Hii!" << endl;
    }

    void initialize(string n, int a)
    {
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
    Form s1;
    s1.initialize("golu", 21);
    s1.display();

    //! Object - 2
    Form s2;
    s1.initialize("polu", 22);
    s1.display();

    // s2.name = "Some";
    // s2.age = 5;

    return 0;
}

//! A class is a blueprint of a building and object is building object
//! Object is instance of a class