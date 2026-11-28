#include<iostream>
#include <string>
using namespace std;

string reversePrefix(string s, char ch) {
    int index = -1;
    for(int i = 0; i < s.length(); i++){
        if(s[i] == ch){
            index = i;
            break;
        }
    }

    if(index == -1) {
        return s;
    }
    //reverse a string
    int i = 0, j = index;
    while(i < j){
        swap(s[i], s[j]);
        i++;
        j--;
    }
    return s;
}