#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin >> n;
    int len = 2 * n;
    vector<int> p(len);
    for (int i = 0; i < len; i++) {
        cin >> p[i];
    }

    vector<int> large_pos, small_pos;
    for (int i = 0; i < n; i++) {
        if (p[i] > n) {
            large_pos.push_back(i);
        }
    }
    for (int i = n; i < len; i++) {
        if (p[i] <= n) {
            small_pos.push_back(i);
        }
    }

    ll ans = 0;
    for (size_t i = 0; i < large_pos.size(); i++) {
        ans += static_cast<ll>(small_pos[i] - large_pos[i]);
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