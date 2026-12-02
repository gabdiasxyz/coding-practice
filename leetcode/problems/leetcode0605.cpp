#pragma once
#include <vector>

using namespace std;

namespace can_place_flowers {

class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int count = 0;
        int size = flowerbed.size();
        for(int i = 0; i < size; i++) {
            if(flowerbed[i] == 0) {
                bool left = (i == 0 || flowerbed[i - 1] == 0); // check if the left plot is empty or if it's the first plot
                bool right = (i == size - 1 || flowerbed[i + 1] == 0);
                if(left && right) {
                    flowerbed[i] = 1;
                    count++;
                }
            }
        }
        return count >= n;
    }
};

}