#include <algorithm>
#include <numeric>

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long la = a, lb = b, lc = c, target = n;

        auto lcm = [](long long x, long long y) -> long long {
            return (x / std::gcd(x, y)) * y;
        };

        long long ab = lcm(la, lb);
        long long bc = lcm(lb, lc);
        long long ac = lcm(la, lc);
        long long abc = lcm(ab, lc);

        auto countUgly = [&](long long x) -> long long {
            return (x / la) + (x / lb) + (x / lc)
                 - (x / ab) - (x / bc) - (x / ac)
                 + (x / abc);
        };

        long long low = 1;
        long long minDiv = std::min({la, lb, lc});
        long long high = std::min(2'000'000'000LL, target * minDiv);

        while (low < high) {
            long long mid = low + (high - low) / 2;
            if (countUgly(mid) < target) {
                low = mid + 1;
            } else {
                high = mid;
            }
        }

        return static_cast<int>(low);
    }
};