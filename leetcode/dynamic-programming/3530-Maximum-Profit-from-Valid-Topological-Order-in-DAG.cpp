#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> prereq(n, 0);
        for (const auto& e : edges) {
            int u = e[0], v = e[1];
            prereq[v] |= (1 << u);
        }

        int fullMask = (1 << n);
        const long long NEG_INF = -4e18;
        vector<long long> dp(fullMask, NEG_INF);
        dp[0] = 0;

        for (int mask = 0; mask < fullMask; ++mask) {
            if (dp[mask] == NEG_INF) continue;
            int pos = __builtin_popcount(static_cast<unsigned int>(mask)) + 1;

            for (int u = 0; u < n; ++u) {
                if ((mask & (1 << u)) == 0 && (prereq[u] & mask) == prereq[u]) {
                    int nextMask = mask | (1 << u);
                    long long cand = dp[mask] + 1LL * score[u] * pos;
                    if (cand > dp[nextMask]) {
                        dp[nextMask] = cand;
                    }
                }
            }
        }

        return static_cast<int>(dp[fullMask - 1]);
    }
};