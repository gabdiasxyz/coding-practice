#pragma once
#include <vector>
#include <unordered_set>

using namespace std;

namespace difference_of_two_arrays {

class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        // instead of set because it's hash table based, O(1) average
        unordered_set<int> set1(nums1.begin(), nums1.end());
        unordered_set<int> set2(nums2.begin(), nums2.end());

        vector<vector<int>> result(2);
        for (int num : set1) {
            if(!set2.count(num))
                result[0].push_back(num);
        }
        for (int num : set2) {
            if(!set1.count(num))
                result[1].push_back(num);
        }
        return result;
    }
};

}