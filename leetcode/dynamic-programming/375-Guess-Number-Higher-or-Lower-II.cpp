#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

class Solution {
public:
    int getMoneyAmount(int n) {
        // dp[l][r] = min cost to guarantee a win for range [l, r]
        // Extra padding (n + 2) avoids bounds checks for dp[x + 1][r] when x == r
        vector<vector<int>> dp(n + 2, vector<int>(n + 2, 0));

        for (int len = 2; len <= n; ++len) {
            for (int l = 1; l + len - 1 <= n; ++l) {
                int r = l + len - 1;
                int best = INT_MAX;

                for (int x = l; x <= r; ++x) {
                    int worst = x + max(dp[l][x - 1], dp[x + 1][r]);
                    best = min(best, worst);
                }

                dp[l][r] = best;
            }
        }

        return dp[1][n];
    }
};