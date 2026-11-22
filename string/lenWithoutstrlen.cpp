#include <iostream>
using namespace std;

int main()
{
    char arr[20];
    cin.getline(arr, 20);

    int c = 0, i = 0;
    while (arr[i] != '\0')
    {
        c++;
        i++;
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
    int findLength(string s)
    {
        int c = 0, i = 0;
        while (s[i] != 0)
        {
            c++;
            i++;
        }
        return c;
    }
};