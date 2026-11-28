//! Second method
#include <iostream>
#include <string>
using namespace std;

int main(){
    string s = "aNkitTY676";
    int n, up = 0, lo = 0, d = 0;
    n = s.length();

    for (int i = 0; i < n; i++)
    {
        if (isupper(s[i]))
        {
            up++;
        }
        else if (islower(s[i]))
        {
            lo++;
        }
        else if (isdigit(s[i]))
        {
            d++;
        }
    }
    cout << up << " " << lo << " " << d << endl;
    return 0;
}

//! Second method
#include<iostream>
#include <string>
using namespace std;

string countUpperLower(string s) {
    int up = 0, lo = 0, n;
    n = s.length();
    for(int i = 0; i < n; i++){
        if(isupper(s[i])) up++;
        else if(islower(s[i])) lo++;
    }
    cout << up << " " << lo << endl;
    return "";
}