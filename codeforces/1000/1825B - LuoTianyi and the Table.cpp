#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    int sz = n * m;
    vector<long long> b(sz);
    for (int i = 0; i < sz; ++i) {
        cin >> b[i];
    }

    sort(b.begin(), b.end());

    long long mn1 = b[0];
    long long mn2 = b[1];
    long long mx1 = b[sz - 1];
    long long mx2 = b[sz - 2];

    long long k = min(n, m);
    long long full_cnt = 1LL * n * m - k;
    long long side_cnt = k - 1;

    long long ans1 = (mx1 - mn1) * full_cnt + (mx2 - mn1) * side_cnt;
    long long ans2 = (mx1 - mn1) * full_cnt + (mx1 - mn2) * side_cnt;

    cout << max(ans1, ans2) << '\n';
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