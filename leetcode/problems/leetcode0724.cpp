#pragma once
#include <vector>
#include <numeric>

using namespace std;

namespace find_pivot_index {

class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        // accumulate the total sum using std::accumulate
        int total = std::accumulate(nums.begin(), nums.end(), 0);
        int left = 0;

        for(int i = 0; i < nums.size(); i++) {
            // check if the left sum equals the right sum
            if (left == total-left-nums[i])
                return i;
            left += nums[i];
        }
        return -1;
    }
};

}