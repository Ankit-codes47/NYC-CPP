#include <iostream>
using namespace std;

int main()
{
    string s = "hello";
    char oldChar = 'l', newChar = 'h';

    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] == oldChar)
        {
            s[i] = newChar;
        }
    }

    cout << s << endl;
    return 0;
}

//! Second method
#include <iostream>
#include <string>
using namespace std;

string replaceCharacter(string s, char oldChar, char newChar)
{
    int n = s.length();

    for (int i = 0; i < n; i++)
    {
        if (s[i] == oldChar)
        {
            s[i] = newChar;
        }
    }
    cout << s << endl;
    return "";
}