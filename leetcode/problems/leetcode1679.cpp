#pragma once
#include <vector>
#include <unordered_map>

using namespace std;

namespace max_number_of_k_sum_pairs {

class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        int operations = 0;
        unordered_map<int, int> numCount;
        for(int num : nums) {
            if (num >= k) continue; // skip numbers that can't form a pair
            auto it = numCount.find(k-num);
            if (it != numCount.end() && it->second > 0) {
                operations++;
                it->second--;
            }else
                numCount[num]++;
        }
        return operations;
    }
};

}