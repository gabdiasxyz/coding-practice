#pragma once
#include <vector>
#include <algorithm>

using namespace std;

namespace unique_number_of_occurrences {

class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        vector<int> counts;
        int i = 0, n = arr.size();

        while(i < n) {
            int j = i;
            while(j < n && arr[j] == arr[i]) j++;
            counts.push_back(j-i);
            i = j;
        }

        sort(counts.begin(), counts.end());
        for(int k = 1; k < counts.size(); k++) {
            if(counts[k] == counts[k-1])
                return false;
        }
        return true;
    }
};

}