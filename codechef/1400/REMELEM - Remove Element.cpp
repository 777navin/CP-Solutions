#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    long long k;
    cin >> n >> k;

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    if (n == 1) {
        cout << "YES\n";
        return;
    }

    // Find the minimum and maximum elements in the array
    long long mn = LLONG_MAX, mx = LLONG_MIN;
    for (long long x : a) {
        mn = min(mn, x);
        mx = max(mx, x);
    }

    // Check if the sum of the minimum and maximum elements is <= K
    if (mn + mx <= k) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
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