#include <string>
#include <vector>

#include "helpers/io.hpp"
#include "problems/all_problems.hpp"

using namespace std;

int main() {
    gcd_of_strings::Solution s;
    string str1 = "ABCABC", str2 = "ABC";
    string result = s.gcdOfStrings(str1, str2);
    cout << result << endl;
}