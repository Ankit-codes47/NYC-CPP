#include <iostream>
using namespace std;

struct User
{// default public
    string name;
    int age;
};

int main()
{
    int n;
    cout << "Enter number of users : ";
    cin >> n;

    User arr[n];

    for (int i = 0; i < n; i++)
    {
        cout << "Enter name and age of " << (i + 1) << " user : " << endl;
        cin >> arr[i].name >> arr[i].age;
    }

    cout << "All users : " << endl;

    for (int i = 0; i < n; i++)
    {
        cout << "Name : " << arr[i].name << ", Age : " << arr[i].age << endl;
    }

    return 0;
}