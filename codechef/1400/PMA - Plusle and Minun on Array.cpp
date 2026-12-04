#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin >> n;

    ll base_sum = 0;
    ll min_odd = LLONG_MAX;
    ll max_even = LLONG_MIN;

    for (int i = 1; i <= n; ++i) {
        ll x;
        cin >> x;
        ll val = llabs(x);

        if (i % 2 == 1) {
            base_sum += val;
            min_odd = min(min_odd, val);
        } else {
            base_sum -= val;
            max_even = max(max_even, val);
        }
    }

    ll ans = base_sum;
    if (min_odd != LLONG_MAX && max_even != LLONG_MIN && max_even > min_odd) {
        ans = base_sum + 2LL * (max_even - min_odd);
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
