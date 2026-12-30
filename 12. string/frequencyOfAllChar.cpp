#include <iostream>
using namespace std;

int main()
{
    string s = "abbashdfgDDDsdiCVBdgvddAAAdaasdfbb";
    int n = s.length();
    int freq[123] = {0};

    for (int i = 0; i < n; i++)
    {
        freq[s[i]]++;
    }

    for (int i = 0; i < 123; i++)
    {
        if (freq[i] != 0)
        {
            cout << char(i) << " - " << freq[i] << endl;
            freq[s[i]] = 0;
        }
    }
    return 0;
}
//! Second method

#include <iostream>
#include <string>
using namespace std;

string charFrequency(string s)
{
    int n = s.length();
    int freq[123] = {0};
    string ans = "";

    // Count frequency
    for (int i = 0; i < n; i++)
    {
        freq[s[i]]++;
    }

    // Print characters in first-appearance order
    for (int i = 0; i < n; i++)
    {
        if (freq[s[i]] != 0)
        {
            ans += s[i];
            ans += " ";
            ans += to_string(freq[s[i]]);
            ans += "\n";

            freq[s[i]] = 0;
        }
    }

    return ans;
}
