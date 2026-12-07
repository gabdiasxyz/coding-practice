#pragma once
#include <string>
#include <numeric>

using namespace std;

namespace gcd_of_strings {

class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        // str1 = t + t + ... + t (k times), str2 = t + t + ... + t (m times)
        // str1 + str2 = str2 + str1 => t + t + ... + t (k+m times) = t + t + ... + t (m+k times)
        // therefore k+m = m+k => str1 + str2 = str2 + str1
        if(str1 + str2 != str2 + str1) {
            return "";
        }
        int gcd_length = gcd(str1.size(), str2.size());
        return str1.substr(0, gcd_length);
    }
};

}