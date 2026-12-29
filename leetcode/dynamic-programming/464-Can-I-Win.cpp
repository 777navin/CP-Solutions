#include <vector>
#include <cstdint>

using namespace std;

class Solution {
    int maxInt;
    vector<int8_t> memo; // -1: unvisited, 0: losing, 1: winning

    bool dfs(int mask, int remaining) {
        if (memo[mask] != -1) return memo[mask] == 1;

        for (int i = 1; i <= maxInt; ++i) {
            int bit = 1 << (i - 1);
            if ((mask & bit) != 0) continue; // already used

            if (i >= remaining || !dfs(mask | bit, remaining - i)) {
                memo[mask] = 1;
                return true;
            }
        }

        memo[mask] = 0;
        return false;
    }

public:
    bool canIWin(int maxChoosableInteger, int desiredTotal) {
        if (desiredTotal <= 0) return true;

        int totalSum = maxChoosableInteger * (maxChoosableInteger + 1) / 2;
        if (totalSum < desiredTotal) return false;

        maxInt = maxChoosableInteger;
        memo.assign(1 << maxChoosableInteger, -1);

        return dfs(0, desiredTotal);
    }
};