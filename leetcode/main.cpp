#include <string>
#include <vector>

#include "helpers/io.hpp"
#include "problems/all_problems.hpp"

using namespace std;

int main() {
    can_place_flowers::Solution s1;
    vector<int> flowerbed = {1, 0, 0, 0, 1};
    bool can_place1 = s1.canPlaceFlowers(flowerbed, 1);
    bool can_place2 = s1.canPlaceFlowers(flowerbed, 2);

    lc::io::printBool(can_place1);
    lc::io::printBool(can_place2);

    reverse_vowels::Solution s2;
    string str = "leetcode";
    string reversed = s2.reverseVowels(str);
    cout << reversed << endl;

    reverse_words::Solution s3;
    string sentence = "the sky is blue";
    string reversed_sentence = s3.reverseWords(sentence);
    cout << reversed_sentence << endl;

    product_except_self::Solution s4;
    vector<int> nums = {1, 2, 3, 4};
    lc::io::printVector(s4.productExceptSelf(nums));
}