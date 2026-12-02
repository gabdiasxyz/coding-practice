#pragma once
#include <vector>

using namespace std;

namespace product_except_self {

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        vector<int> products(n,1);
        long long left_product = 1; // store the product of all elements to the left of the current index
        for(int i=0;i<n;i++){
            products[i] = static_cast<int>(left_product);
            left_product *= nums[i];
        }
        long long right_product = 1; // store the product of all elements to the right of the current index
        for(int i=n-1;i>=0;i--){
            products[i] *= static_cast<int>(right_product);
            right_product *= nums[i];
        }
        return products;
    }
};

}