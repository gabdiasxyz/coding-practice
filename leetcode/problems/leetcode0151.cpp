#pragma once
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

namespace reverse_words {

class Solution {
public:
    string reverseWords(string s) {
        vector<string> words = split(s,' ');
        reverse(words.begin(), words.end());
        string result;
        int n = words.size();
        for(int i=0;i<n;i++){
            result += words[i];
            if(i+1<n) result += ' ';
        }
        return result;
    }
private:
    vector<string> split(const string& s, char delimiter) {
        vector<string> tokens;
        string token;
        for(char c : s) {
            if(c == delimiter) {
                if(!token.empty()) {
                    tokens.push_back(token);
                    token.clear();
                }
            }else token += c;
        }
        if(!token.empty()) {
            tokens.push_back(token);
        }
        return tokens;
    }
};

}
