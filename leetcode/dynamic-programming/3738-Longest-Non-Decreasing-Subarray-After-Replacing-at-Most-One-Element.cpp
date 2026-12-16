class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return 1;

        vector<int> pref(n, 1), suff(n, 1);

        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1])
                pref[i] = pref[i - 1] + 1;
        }

        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1])
                suff[i] = suff[i + 1] + 1;
        }

        int ans = 1;

        for (int x : pref) ans = max(ans, x);

        for (int i = 0; i < n; i++) {

            // replace first element
            if (i == 0) {
                ans = max(ans, 1 + (n > 1 ? suff[1] : 0));
                continue;
            }

            // replace last element
            if (i == n - 1) {
                ans = max(ans, pref[n - 2] + 1);
                continue;
            }

            if (nums[i - 1] <= nums[i + 1]) {
                ans = max(ans,
                          pref[i - 1] + 1 + suff[i + 1]);
            } else {
                ans = max(ans, pref[i - 1] + 1);
                ans = max(ans, suff[i + 1] + 1);
            }
        }

        return min(ans, n);
    }
};