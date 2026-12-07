#pragma once
#include <unordered_map>
#include <vector>

using namespace std;

namespace two_sum {

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for(int i = 0; i < nums.size(); i++) {
            int complement = target - nums[i];
            auto it = seen.find(complement); // check if the complement exists in the map
            if(it != seen.end()) {
                return {it->second, i};
            }
            seen[nums[i]] = i;
        }
        return {};
    }
};

}