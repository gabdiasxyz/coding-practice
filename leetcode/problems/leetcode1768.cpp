#pragma once
#include <string>

using namespace std;

namespace merge_strings_alternately {

class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string result;
        long long unsigned int i = 0, j = 0;
        while(i < word1.size() || j < word2.size()) {
            if(i < word1.size()) {
                result += word1[i++];
            }
            if(j < word2.size()) {
                result += word2[j++];
            }
        }
        return result;
    }
};

}