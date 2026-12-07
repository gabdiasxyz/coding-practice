#pragma once
#include <vector>

using namespace std;

namespace container_with_most_water {

class Solution {
public:
    int maxArea(vector<int>& height) {
        int max_area = 0;
        int left = 0, right = height.size() - 1;
        while(left < right) {
            int h = min(height[left], height[right]);
            max_area = max(max_area, h * (right - left));
            
            // continue moving the pointers until we find a taller line
            while(left < right && height[left] <= h) left++;
            while(left < right && height[right] <= h) right--;
        }
        return max_area;
    }
};

}