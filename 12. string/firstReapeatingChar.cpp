#include <iostream>
using namespace std;

int main()
{
    string s = "abcda";
    int n = s.length();

    int freq[26] = {0};
    for (int i = 0; i < n; i++)
    {
        freq[s[i] - 'a']++;
    }

    for(int i = 0; i < n; i++){
        if(freq[s[i] - 'a'] > 1){
            cout << "First Repeating character : " << s[i] << endl;
            return 0;
        } 
    }
    cout  << "No Repeating character" << endl;
    return 0;
}

//! Second method

#include <iostream>
#include <string>
using namespace std;

string firstRepeatingCharacter(string s) {
    int freq[26] = {0};

    for(int i = 0; i < s.length(); i++) {
        int index = s[i] - 'a';

        if(freq[index] == 1) {
            return string(1, s[i]);
        }

        freq[index]++;
    }

    return "-1";
}
