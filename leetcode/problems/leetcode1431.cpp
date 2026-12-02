#pragma once
#include <vector>

using namespace std;

namespace kids_with_candies {

class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int max_candies = 0;
        for(int c : candies) {
            if(c > max_candies) {
                max_candies = c;
            }
        }

        vector<bool> result;
        for(int c : candies) {
            result.push_back(c + extraCandies >= max_candies);
        }

        return result;
    }
};

}