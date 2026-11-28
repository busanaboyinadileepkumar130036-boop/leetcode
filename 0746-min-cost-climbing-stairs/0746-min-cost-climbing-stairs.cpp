#include <algorithm>
#include <vector>

class Solution {
public:
    int minCostClimbingStairs(std::vector<int>& cost) {
        const std::size_t n = cost.size();
        if (n <= 1) {
            return 0;
        }

        int prev2 = 0; // min cost to reach index 0
        int prev1 = 0; // min cost to reach index 1

        for (std::size_t i = 2; i <= n; ++i) {
            int curr = std::min(prev1 + cost[i - 1], prev2 + cost[i - 2]);
            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;
    }
};