#include <iostream>
using namespace std;

class Form
{
private:         // Data members | Attribute | Fields
    string name; // instance
    int age;

public:
    Form(string name, int age) : name(name), age(age)
    {
    }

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

    //! method - change(setter)
    void setName(string name)
    {
        this->name = name; // local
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

    s1.setName("Allo");

    cout << s1.getName() << endl;
    cout << s1.getAge() << endl;

    return 0;
}

//! A class is a blueprint of a building and object is building object
//! Object is instance of a class