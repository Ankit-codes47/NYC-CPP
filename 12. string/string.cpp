#include <iostream>
#include <string>
using namespace std;

int main()
{
    //! methods to declare the string
    string s1;
    //    string s2 = "Hello";
    //    string s3 = ("hello"); // object
    cout << "Enter a string: " << endl;
    getline(cin, s1);

    //! traversal
    for (int i = 0; i < s1.length(); i++)
    {
        cout << s1[i] << endl;
    }

    return 0;
}
//! length() or size() are same type to find the length of string.

//for(char ch : s1){
    // cout << ch << endl; 
// }

// string s = s+s1 concatenation

// comparison (s == s1)



