#pragma once
#include <string>
#include <stack>


using namespace std;

namespace decode_string {

class Solution {
public:
    string decodeString(string s) {
        stack<pair<string,int>> st;
        string current = ""; int k = 0;

        for(char c : s) {
            if(c>='0' && c<='9') k = k*10+(c-'0');
            else if(c=='[') {
                st.push({current,k});
                current = "";
                k = 0;
            }else if(c==']') {
                string prev = st.top().first;
                int rep = st.top().second;
                st.pop();

                while(rep--) prev += current;
                current = prev;
            }else current += c;
        }

        return current;
    }
};

}