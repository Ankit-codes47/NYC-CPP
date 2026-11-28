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


//! Second Method
#include<iostream>
#include <string>
using namespace std;

string countVowelsConsonantsSpaces(string s) {
    int n, v = 0, sp = 0, c = 0;
    n = s.length();

    for(int i = 0; i < n; i++){
        if(isspace(s[i])){
            sp++;
        }else if(isalpha(s[i])){
            if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' ||s[i] == 'o' || s[i] == 'u' || s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U'){
                v++;
            }else{
                c++;
            }
        }
    }
    cout << v << " " << c << " " << sp << endl;
    return "";
}