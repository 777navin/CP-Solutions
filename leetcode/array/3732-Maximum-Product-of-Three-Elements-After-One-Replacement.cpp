class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mn1 = LLONG_MAX, mn2 = LLONG_MAX;
        long long mx1 = LLONG_MIN, mx2 = LLONG_MIN;

        for (int x : nums) {
            if (x <= mn1) {
                mn2 = mn1;
                mn1 = x;
            } else if (x < mn2) {
                mn2 = x;
            }

            if (x >= mx1) {
                mx2 = mx1;
                mx1 = x;
            } else if (x > mx2) {
                mx2 = x;
            }
        }

        long long best = max({
            llabs(mn1 * mn2),
            llabs(mx1 * mx2),
            llabs(mn1 * mx1)
        });

        return best * 100000LL;
    }
};  