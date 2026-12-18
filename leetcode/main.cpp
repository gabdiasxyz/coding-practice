#include <string>
#include <vector>

#include "helpers/io.hpp"
#include "problems/all_problems.hpp"

using namespace std;

int main() {
    equal_row_and_column_pairs::Solution s1;
    vector<vector<int>> grid = {
        {3, 2, 1},
        {1, 7, 6},
        {2, 7, 7}
    };
    cout << s1.equalPairs(grid) << endl;

    asteroid_collision::Solution s2;
    vector<int> asteroids = {3,5,-6,2,-1,4};
    lc::io::printVector(s2.asteroidCollision(asteroids));

    decode_string::Solution s3;
    string dcd = "2[abc]3[cd]ef";
    cout << s3.decodeString(dcd) << endl;
}