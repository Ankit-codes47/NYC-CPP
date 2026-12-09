#include <iostream>
using namespace std;

class Form
{
public: // Data members | Attribute | Fields
    string name;
    int age;
};

int main()
{
    //! Object - 1
    Form s1; // Static object
    
    // Form *s1 = new Form; dynamic object
    // s1->name = "someone";

    s1.name = "SomeOne";
    s1.age = 14;

    //! Object - 2
    Form s2;
    s2.name = "Some";
    s2.age = 5;

    cout << "name : " << s1.name << " and age = " << s1.age << endl;

    cout << "name : " << s2.name << " and age = " << s2.age << endl;

    return 0;
}

//! A class is a blueprint of a building and object is building object
//! Object is instance of a class