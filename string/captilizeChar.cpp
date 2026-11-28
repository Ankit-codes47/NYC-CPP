#include <iostream>
using namespace std;

int main()
{
    string s = "hello aur bhai";
    int n = s.length();

    bool isFirstChar = true;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == ' ')
            isFirstChar = true;
        if (isFirstChar)
        {
            if (s[i] >= 'a' && s[i] <= 'z')
            {
                s[i] = s[i] - 32;
                isFirstChar = false;
            }
        }
    }
    cout << s << endl;
    return 0;
}

//! Second method
#include<iostream>
#include <string>
#include <vector>
using namespace std;

string capitalizeWords(string s) {
    int n = s.length();
    bool isFirstChar = true;

    for(int i = 0; i < n; i++){
        if(s[i] == ' '){
            isFirstChar = true;
        }else if(isFirstChar){
            if(s[i] >= 'a' && s[i] <= 'z'){
                s[i] = s[i] - 32;
            }
            isFirstChar = false;
        }else if(s[i] >= 'A' && s[i] <= 'Z'){
            s[i] = s[i] + 32;
        }
    }
    cout << s << endl;
    return "";
}
