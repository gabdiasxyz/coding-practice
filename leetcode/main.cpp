#include <string>
#include <vector>

#include "helpers/io.hpp"
#include "problems/all_problems.hpp"

using namespace std;

int main() {
    max_number_of_k_sum_pairs::Solution s1;
    vector<int> nums = {1,2,3,4};
    cout << s1.maxOperations(nums, 5) << endl;

    maximum_number_of_vowels_in_a_substring_of_given_length::Solution s2;
    string str = "abciiidef";
    cout << s2.maxVowels(str, 3) << endl;

    max_consecutive_ones_3::Solution s3;
    vector<int> nums2 = {1,1,1,0,0,0,1,1,1,1,0};
    cout << s3.longestOnes(nums2, 2) << endl;
}