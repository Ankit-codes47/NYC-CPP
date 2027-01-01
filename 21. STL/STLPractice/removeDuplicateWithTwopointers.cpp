#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        if(n == 0){
            return 0;
        }
        int write = 1;

        for(int read = 1; read < n; read++){
            if(nums[read] != nums[write - 1]){
                nums[write] = nums[read];
                write++;
            }
        };
        return write;
    }
};