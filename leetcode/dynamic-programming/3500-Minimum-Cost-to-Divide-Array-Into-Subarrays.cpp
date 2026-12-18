class Solution {
    struct Line {
        long long m, c;
        long long eval(long long x) const {
            return m * x + c;
        }
    };

    // Checks if line l2 is redundant between l1 and l3 (m1 > m2 > m3)
    bool isBad(const Line& l1, const Line& l2, const Line& l3) {
        return (__int128)(l2.c - l1.c) * (l2.m - l3.m) >= 
               (__int128)(l3.c - l2.c) * (l1.m - l2.m);
    }

public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> prefNums(n + 1, 0), prefCost(n + 1, 0);

        for (int i = 0; i < n; ++i) {
            prefNums[i + 1] = prefNums[i] + nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }

        long long totalCost = prefCost[n];
        vector<long long> dp(n + 1, 0);

        vector<Line> hull;
        hull.reserve(n + 1);
        int head = 0;

        // j = 0 base line: m = -prefCost[0] = 0, c = dp[0] = 0
        hull.push_back({0, 0});

        for (int i = 1; i <= n; ++i) {
            long long x = prefNums[i] + k;

            // Advance pointer while the next line gives a smaller value at x
            while (head + 1 < hull.size() && hull[head + 1].eval(x) <= hull[head].eval(x)) {
                ++head;
            }

            dp[i] = prefNums[i] * prefCost[i] + k * totalCost + hull[head].eval(x);

            if (i < n) {
                Line newLine = {-prefCost[i], dp[i]};
                while (hull.size() - head >= 2 && 
                       isBad(hull[hull.size() - 2], hull.back(), newLine)) {
                    hull.pop_back();
                }
                hull.push_back(newLine);
            }
        }

        return dp[n];
    }
};