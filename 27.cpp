#include <iostream>
#include <vector>

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int size = nums.size() - 1; 
        for(int i = size; i >= 0; i--){ 
            if(nums[i] == val){
                nums.erase(nums.begin() + i);
            }
        }
        return nums.size();
    }
};
