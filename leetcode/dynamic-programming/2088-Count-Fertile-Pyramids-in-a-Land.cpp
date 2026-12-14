#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = static_cast<int>(grid.size());
        int n = static_cast<int>(grid[0].size());
        long long ans = 0;

        // 1. Count upright pyramids (apex at top, expanding downward)
        vector<vector<int>> dp(m, vector<int>(n, 0));
        for (int i = m - 1; i >= 0; --i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] == 1) {
                    dp[i][j] = 1;
                    if (i + 1 < m && j - 1 >= 0 && j + 1 < n) {
                        dp[i][j] += min({
                            dp[i + 1][j - 1],
                            dp[i + 1][j],
                            dp[i + 1][j + 1]
                        });
                    }
                    ans += dp[i][j] - 1;
                }
            }
        }

        // 2. Count inverse pyramids (apex at bottom, expanding upward)
        dp.assign(m, vector<int>(n, 0));
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] == 1) {
                    dp[i][j] = 1;
                    if (i - 1 >= 0 && j - 1 >= 0 && j + 1 < n) {
                        dp[i][j] += min({
                            dp[i - 1][j - 1],
                            dp[i - 1][j],
                            dp[i - 1][j + 1]
                        });
                    }
                    ans += dp[i][j] - 1;
                }
            }
        }

        return static_cast<int>(ans);
    }
};