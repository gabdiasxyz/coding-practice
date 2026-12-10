#pragma once
#include <string>

using namespace std;

namespace maximum_number_of_vowels_in_a_substring_of_given_length {

class Solution {
public:
    int maxVowels(string s, int k) {
        // map the vowels to a vector
        bool vowels[26] = {false};
        vowels['a'-'a'] = true;
        vowels['e'-'a'] = true;
        vowels['i'-'a'] = true;
        vowels['o'-'a'] = true;
        vowels['u'-'a'] = true;

        // count the number of vowels in the first k characters
        int current_vowels = 0;
        for(int i = 0; i < k; i++)
            current_vowels += vowels[s[i]-'a'];

        // slide the window over the string and update the count of vowels
        int max_vowels = current_vowels;
        for(int i = k; i < s.size(); i++) {
            current_vowels += vowels[s[i]-'a'] - vowels[s[i-k]-'a'];
            max_vowels = max(max_vowels, current_vowels);
        }

        return max_vowels;
    }
};

}