#include <bits/stdc++.h>
#include<map>
using namespace std;

class Solution {
public:
    void countFrequency(vector<int>& arr){
        map<int, int> m;
        for(int key : arr){
            m[key]++;
        }
        for(auto ele : m){
            cout << ele.first << " " << ele.second << endl;
        }
    }
};