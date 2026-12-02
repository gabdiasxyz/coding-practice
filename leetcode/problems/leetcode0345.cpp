#pragma once
#include <string>
#include <vector>

using namespace std;

namespace reverse_vowels {

class Solution {
public:
    string reverseVowels(string s) {
        vector<char> vowels;
        for(char c : s) {
            if(isVowel(c)) {
                vowels.push_back(c);
            }
        }
        int j = vowels.size() - 1;
        for(char& c : s) {
            if(isVowel(c)) {
                c = vowels[j--];
            }
        }
        return s;
    }
private:
    bool isVowel(char c) {
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
               c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U';
    }
};

}