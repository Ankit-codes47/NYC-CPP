#include <iostream>
using namespace std;

class Form
{
public:
    string name;
    int age;
    string phoneNumber;

    static string collegeName;
    static int count;

    Form()
        : name(""), age(0), phoneNumber("")
    {
        count++;
    }

    void display()
    {
        cout << "\n{ Name : " << name
             << ", Age : " << age
             << ", Phone Number : " << phoneNumber
             << ", College : " << collegeName
             << " }" << endl;
    }
    static void showCount()
    {
        cout << "Total Student Count = " << count << endl;
    }
};

int Form::count = 0;
string Form::collegeName = "";

int main()
{
    cout << "Enter College Name : ";
    getline(cin, Form::collegeName);

    int n;
    cout << "Enter number of student : " << endl;
    cin >> n;

    Form *student = new Form[n];

    for (int i = 0; i < n; i++)
    {
        cout << "Enter details for" << (i + 1) << " students: " << endl;

        cout << "Enter Name : ";
        cin >> student[i].name;

        cout << "Enter Age : ";
        cin >> student[i].age;

        cout << "Enter Phone Number : ";
        cin >> student[i].phoneNumber;
    }

    Form::showCount();

    return 0;
}