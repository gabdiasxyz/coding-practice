#pragma once
#include <string>

using namespace std;

namespace remove_stars_from_a_string {

class Solution {
public:
    string removeStars(string s) {
        // it is a stacking problem, but we don't need std::stack<char>
        // std::string already works as a stack with push/pop

        string result;
        result.reserve(s.size());

        for(char c : s) {
            if(c=='*') result.pop_back();
            else result.push_back(c);
        }

        return result;
    }
};

}