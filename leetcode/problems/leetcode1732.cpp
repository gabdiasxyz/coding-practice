#pragma once
#include <vector>

using namespace std;

namespace find_the_highest_altitude {

class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int max_altitude = INT_MIN;
        for(int i = 0, altitude = 0; i < gain.size(); i++) {
            altitude += gain[i];
            max_altitude = max(max_altitude, altitude);
        }
        return max(max_altitude,0);
    }
};

}