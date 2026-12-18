#pragma once
#include <vector>

using namespace std;

namespace equal_row_and_column_pairs {

class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        int n = grid.size(), result = 0;
        
        for(int r = 0;r < n;r++) {
            for(int c = 0;c < n;c++) {
                bool ok = true;
                for(int k = 0; k < n;k++) {
                    if(grid[r][k] != grid[k][c]){
                        ok = false;
                        break;
                    }
                }
                if(ok) result++;
            }
        }

        return result;
    }
};

}