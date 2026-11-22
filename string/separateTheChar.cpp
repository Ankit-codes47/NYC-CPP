#include <iostream>
using namespace std;

int main()
{
    string s;
    getline(cin, s);

    for (int i = 0; i < s.length(); i++)
    {
        cout << s[i] << endl;
    }

    return 0;
}

//! second method
#include<iostream>
#include <string>
using namespace std;

string separateCharacters(string s) {
    for(int i = 0; i < s.length(); i++){
        cout << s[i] << endl;
    }
    return "";
}