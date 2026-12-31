class Solution {
public:
    vector<int> rotation(int n) {
        vector<int> bit(n + 1, 0);
        auto add = [&](int i, int delta) {
            for (; i <= n; i += i & -i) {
                bit[i] += delta;
            }
        };

        // Initially all n positions are empty (value 1)
        for (int i = 1; i <= n; ++i) {
            add(i, 1);
        }

        // Highest power of 2 <= n for binary lifting on BIT
        int maxPow = 1;
        while ((maxPow << 1) <= n) {
            maxPow <<= 1;
        }

        auto findKth = [&](int target) {
            int idx = 0;
            for (int step = maxPow; step > 0; step >>= 1) {
                int next = idx + step;
                if (next <= n && bit[next] < target) {
                    target -= bit[next];
                    idx = next;
                }
            }
            return idx + 1;
        };

        vector<int> ans(n);
        int pos = 0;
        for (int k = 1; k <= n; ++k) {
            int rem = n - k + 1;
            pos = (pos + k) % rem;
            int idx = findKth(pos + 1);
            ans[idx - 1] = k;
            add(idx, -1);
        }

        return ans;
    }
};