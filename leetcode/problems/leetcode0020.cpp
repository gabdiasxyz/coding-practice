#pragma once
#include <stack>
#include <string>

using namespace std;

namespace valid_parentheses {

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for(char c : s) {
            if(c == '(' || c == '[' || c == '{') {
                st.push(c); // push openings onto the stack
            }else {
                if(st.empty()) return false; // there's no matching opening for this closing
                char top = st.top();
                if( (c == ')' && top != '(') ||
                    (c == ']' && top != '[') ||
                    (c == '}' && top != '{')) {
                    return false; // the top of the stack doesn't match the closing bracket
                }
                st.pop();
            }
        }
        return st.empty();
    }
};

}