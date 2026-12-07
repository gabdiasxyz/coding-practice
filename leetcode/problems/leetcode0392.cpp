#pragma once
#include <string>

using namespace std;

namespace is_subsequence {

class Solution {
public:
    bool isSubsequence(string s, string t) {
        int s_id = 0, t_id = 0;
        while(s_id < s.size() && t_id < t.size()) {
            if(s[s_id] == t[t_id]) {
                s_id++;
            }
            t_id++;
        }
        return s_id == s.size();
    }
};

}