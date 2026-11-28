#include <string>

class Solution {
public:
    bool isSubsequence(std::string s, std::string t) {
        std::size_t i = 0;
        std::size_t j = 0;

        while (i < s.size() && j < t.size()) {
            if (s[i] == t[j]) {
                ++i;
            }
            ++j;
        }

        return i == s.size();
    }
};