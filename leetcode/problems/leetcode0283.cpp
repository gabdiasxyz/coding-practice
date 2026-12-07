#pragma once
#include <vector>

using namespace std;

namespace move_zeroes {

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int last_nonzero = 0;
        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] != 0) {
                swap(nums[last_nonzero],nums[i]);
                last_nonzero++;
            }
        }
    }
};

}