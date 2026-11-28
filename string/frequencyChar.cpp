#include <iostream>
using namespace std;

int main()
{
    string s = "hello";
    char t = 'l';
    int n = s.length(), c = 0;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == t)
        {
            c++;
        }
    }
    cout << c << endl;
    return 0;
}

//! second method
#include <iostream>
#include <string>
using namespace std;

class Solution
{
public:
    int countCharFrequency(string s, char c)
    {
        int n = s.length(), count = 0;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == c)
                count++;
        }
        return count;
    }
};