#include <iostream>
using namespace std;

int main()
{
    string s = "ankit";
    int n, v = 0, c = 0, sp = 0;
    n = s.length();
    for (int i = 0; i < n; i++)
    {
        if (isspace(s[i]))
        {
            sp++;
        }
        else if (isalpha(s[i]))
        {
            if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
            {
                v++;
            }
            else
            {
                c++;
            }
        }
    }
    cout << v << endl;
    cout << sp << endl;
    cout << c << endl;

    return 0;
}

