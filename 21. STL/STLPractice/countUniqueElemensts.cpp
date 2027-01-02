#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int countUnique(vector<int>& nums) {
        unordered_map<int, int> m;
        for(int key : nums){
            m[key]++;
        }
        int c = 0;
        for(auto ele : m){
            if(ele.second >= 1){
                c++;
            }
        }
        return c;
    }
};