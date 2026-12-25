#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, x, y;
        cin >> n >> x >> y;

        int ans = INT_MAX;
        int max_buses = (n + 99) / 100;

        for (int b = 0; b <= max_buses; ++b) {
            int rem = max(0, n - 100 * b);
            int c = (rem + 3) / 4;
            ans = min(ans, b * x + c * y);
        }

        cout << ans << '\n';
    }
    return 0;
}