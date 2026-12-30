#include <iostream>
using namespace std;

int main() {
    string s;
    getline(cin, s);
    int n = s.length();
    string rev = "";

    for(int i = n - 1; i >= 0; i-- ){
        rev += s[i];
    }
    cout << rev << endl;
    return 0;
}

//! Second method
#include<iostream>
#include <string>
using namespace std;

string reverseString(string s) {
    int n = s.length();
    string rev = "";
    for(int i = n - 1; i >= 0; i--){
       rev += s[i];
    }
    cout << rev << endl;
    return "";
}