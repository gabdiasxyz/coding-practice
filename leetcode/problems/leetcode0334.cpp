#pragma once
#include <vector>
#include <string>

using namespace std;

namespace string_compression {

class Solution {
public:
    int compress(vector<char>& chars) {
        int write = 0;
        int n = chars.size();
        for(int read = 0; read < n;) {
            char current = chars[read];
            int count = 0;

            // count the number of occurrences of the current character
            while(read < n && chars[read] == current) {
                read++;
                count++;
            }

            chars[write++] = current;

            if(count > 1) {
                for(char digit : to_string(count)) {
                    chars[write++] = digit;
                }
            }
        }
        return write;
    }
};

}