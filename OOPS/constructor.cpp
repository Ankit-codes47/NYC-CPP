#include <iostream>
using namespace std;

class Form
{
public: // Data members | Attribute | Fields
    string name;
    int age;

    // Form()
    // { // non-paramaterised | default constructor
    //     cout << "Hello" << endl;
    // }

    Form(string name, int age) : name(name), age(age){
    }

    Form(const Form &other) // paramaterised
    {                              // Constructor
        this->name = other.name;
        this->age = other.age;
    }

    void display();
};

//! :: -> Scope Resolution operator
void Form::display()
{
    cout << "name : " << name << " and Age = " << age << endl;
}

int main()
{
    //! Object - 1
    Form s1("golu", 21);
    s1.display();

    //! Object - 2
    Form s2("polu", 22);
    s2.display();

    //! Object - 3
    // Form s3;
    // s3.display();

    //! Object - 4
    Form s4(s2); // copy constructor
    s4.age = 32;
    // Form s4 = s2;
    s4.display();

    return 0;
}

//! A class is a blueprint of a building and object is building object
//! Object is instance of a class