#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;

    vector<int> a(n), b(n);
    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < n; ++i) cin >> b[i];

    unordered_map<int, long long> min_time;
    min_time.reserve(n * 2);

    for (int i = 0; i < n; ++i) {
        auto it = min_time.find(a[i]);
        if (it == min_time.end() || b[i] < it->second) {
            min_time[a[i]] = b[i];
        }
    }

    if (static_cast<int>(min_time.size()) < k) {
        cout << -1 << '\n';
        return;
    }

    vector<long long> costs;
    costs.reserve(min_time.size());
    for (const auto& [cat, cost] : min_time) {
        costs.push_back(cost);
    }

    sort(costs.begin(), costs.end());

    long long ans = 0;
    for (int i = 0; i < k; ++i) {
        ans += costs[i];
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