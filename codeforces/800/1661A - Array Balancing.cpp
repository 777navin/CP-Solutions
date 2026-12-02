#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin >> n;
    vector<ll> a(n), b(n);
    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < n; ++i) cin >> b[i];

    ll ans = 0;
    for (int i = 0; i + 1 < n; ++i) {
        ll mn1 = min(a[i], b[i]);
        ll mx1 = max(a[i], b[i]);
        ll mn2 = min(a[i + 1], b[i + 1]);
        ll mx2 = max(a[i + 1], b[i + 1]);

        ans += abs(mn1 - mn2) + abs(mx1 - mx2);
    }

    cout << ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}