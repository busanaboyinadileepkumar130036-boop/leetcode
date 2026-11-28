#include <array>
#include <string>

class Solution {
public:
    int longestPalindrome(std::string s) {
        std::array<int, 128> freq{};
        int length = 0;

        for (unsigned char ch : s) {
            ++freq[ch];
            if (freq[ch] % 2 == 0) {
                length += 2;
            }
        }

        if (length < static_cast<int>(s.size())) {
            ++length;
        }

        return length;
    }
};