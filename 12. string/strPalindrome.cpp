#include <iostream>
using namespace std;

int main()
{
    string s;
    getline(cin, s);
    int n = s.length();
    string rev = "";

    for (int i = n - 1; i >= 0; i--)
    {
        rev += s[i];
    }
    if (rev == s)
    {
        cout << "Palindrome" << endl;
    }
    else
    {
        cout << "Not Palindrome" << endl;
    }
    return 0;
}

//! Second method
#include <iostream>
using namespace std;

int main()
{
    string s;
    getline(cin, s);

    int i = 0, j = s.length() - 1;
    bool isPalindrome = true;
    while (i < j)
    {
        if (s[i] != s[j])
        {
            isPalindrome = false;
            break;
        }
        i++;
        j--;
    }
    cout << ((isPalindrome == 0) ? "Palindrome" : "Not Palindrome") << endl;
    return 0;
}

//! third method
#include <iostream>
#include <string>
using namespace std;

string isPalindrome(string s)
{
    int n = s.length();
    string rev = "";
    for (int i = n - 1; i >= 0; i--)
    {
        rev += s[i];
    }
    cout << ((rev == s) ? "Palindrome" : "Not Palindrome") << endl;
    return "";
}