#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n, k;
    long long p;
    cin >> n >> p >> k;

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    vector<long long> dp(n);
    dp[0] = a[0];
    if (n >= 2) {
        dp[1] = a[1];
    }
    for (int i = 2; i < n; ++i) {
        dp[i] = min(dp[i - 2], dp[i - 1]) + a[i];
    }

    int ans = 0;
    for (int i = 0; i < n; ++i) {
        if (dp[i] <= p) {
            ans = i + 1;
        }
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}