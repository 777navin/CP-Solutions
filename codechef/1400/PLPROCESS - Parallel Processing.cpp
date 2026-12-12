
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<long long> a(n);
    long long total = 0;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        total += a[i];
    }

    long long prefix = 0;
    long long ans = LLONG_MAX;

    // Try every possible partition
    for (int i = 0; i <= n; i++) {

        long long processor1 = prefix;
        long long processor2 = total - prefix;

        ans = min(ans, max(processor1, processor2));

        if (i < n) {
            prefix += a[i];
        }
    }

    cout << ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
