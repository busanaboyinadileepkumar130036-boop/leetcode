#include <algorithm>
#include <vector>

class Solution {
public:
    int findContentChildren(std::vector<int>& g, std::vector<int>& s) {
        std::sort(g.begin(), g.end());
        std::sort(s.begin(), s.end());

        std::size_t child = 0;
        std::size_t cookie = 0;

        while (child < g.size() && cookie < s.size()) {
            if (s[cookie] >= g[child]) {
                ++child;
            }
            ++cookie;
        }

        return static_cast<int>(child);
    }
};