#include <vector>

class Solution {
public:
    bool canPlaceFlowers(std::vector<int>& flowerbed, int n) {
        if (n <= 0) {
            return true;
        }

        const std::size_t m = flowerbed.size();
        for (std::size_t i = 0; i < m; ++i) {
            if (flowerbed[i] == 0) {
                bool leftEmpty = (i == 0) || (flowerbed[i - 1] == 0);
                bool rightEmpty = (i == m - 1) || (flowerbed[i + 1] == 0);

                if (leftEmpty && rightEmpty) {
                    flowerbed[i] = 1;
                    --n;
                    if (n == 0) {
                        return true;
                    }
                }
            }
        }

        return false;
    }
};