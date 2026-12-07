#include <string>
#include <vector>

#include "helpers/io.hpp"
#include "problems/all_problems.hpp"

using namespace std;

int main() {
    increasing_triplet_subsequence::Solution s1;
    vector<int> nums = {2,1,5,0,4,6};
    bool result = s1.increasingTriplet(nums);
    lc::io::printBool(result);

    string_compression::Solution s2;
    vector<char> chars = {'a','a','b','b','c','c','c'};
    cout << s2.compress(chars) << endl;

    move_zeroes::Solution s3;
    vector<int> nums2 = {0,1,0,3,12};
    s3.moveZeroes(nums2);
    lc::io::printVector(nums2);

    is_subsequence::Solution s4;
    string s = "abc", t = "ahbgdc";
    bool result2 = s4.isSubsequence(s, t);
    lc::io::printBool(result2);

    container_with_most_water_oldattempt::Solution s5;
    vector<int> height1 = {1,8,6,2,5,4,8,3,7};
    cout << s5.maxArea(height1) << endl;

    container_with_most_water::Solution s6;
    vector<int> height2 = {1,8,6,2,5,4,8,3,7};
    cout << s6.maxArea(height2) << endl;
}