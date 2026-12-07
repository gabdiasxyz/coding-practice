#pragma once
#include <vector>

using namespace std;

namespace increasing_triplet_subsequence {

class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        int first = INT_MAX, second = INT_MAX;
        for(int num : nums) {
            if(num <= first)
                first = num; // update first if num is smaller than or equal to first
            else if(num <= second)
                second = num; // update second if num is smaller than or equal to second
            else
                return true; // found a number greater than both first and second
        }
        return false;
    }
};
}