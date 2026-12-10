#pragma once
#include <vector>

using namespace std;

namespace max_consecutive_ones_3 {

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left = 0, zeros = 0, max_length = 0;
        for(int right = 0; right < nums.size(); right++) {
            if(nums[right] == 0) zeros++; // count the number of zeros
            while(zeros > k) {
                // if the number of zeros in the current window is greater than k
                // move the left pointer to the right
                if(nums[left] == 0) zeros--;
                left++;
            }
            // calculate window length
            max_length = max(max_length,right-left+1);
        }
        return max_length;
    }
};

}