#pragma once
#include <vector>

// basically same problem as max_consecutive_ones_3

using namespace std;

namespace longest_subarray_of_1s_after_deleting_one_element {

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int left = 0, zeros = 0, n = nums.size();
        for(int right = 0; right < n; right++) {
            if(nums[right] == 0) zeros++;
            // we do not need while because we only need to delete one element
            // so we can just check if the number of zeros is greater than 1
            if(zeros > 1) {
                if(nums[left] == 0) zeros--;
                left++;
            }
        }
        // we need to delete one element, so we subtract 1 from the length of the longest subarray
        return n-left-1;
    }
};

}