#include <string>
#include <vector>

#include "helpers/io.hpp"
#include "problems/all_problems.hpp"

using namespace std;

int main() {
    find_the_highest_altitude::Solution s1;
    vector<int> gain = {-5,1,5,0,-7};
    cout << s1.largestAltitude(gain) << endl;

    find_pivot_index::Solution s2;
    vector<int> nums = {1,7,3,6,5,6};
    cout << s2.pivotIndex(nums) << endl;

    difference_of_two_arrays::Solution s3;
    vector<int> nums1 = {1,2,3};
    vector<int> nums2 = {2,4,6};
    vector<vector<int>> result = s3.findDifference(nums1, nums2);
    for (const auto& vec : result) {
        lc::io::printVector(vec);
    }

    unique_number_of_occurrences::Solution s4;
    vector<int> arr = {1,2,2,1,1,3};
    lc::io::printBool(s4.uniqueOccurrences(arr));
}