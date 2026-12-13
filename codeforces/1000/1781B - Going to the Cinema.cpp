#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int& x : a) cin >> x;

    sort(a.begin(), a.end());

    // k = n is always valid since max(a[i]) <= n - 1 < n
    int ans = 1;

    // Check k = 0 (valid if nobody wants to go with 0 others)
    if (a[0] > 0) ans++;

    // Check 1 <= k < n
    for (int k = 1; k < n; ++k) {
        if (a[k - 1] < k && a[k] > k) {
            ans++;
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