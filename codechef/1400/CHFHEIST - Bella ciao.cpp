#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll D, d, P, Q;
    cin >> D >> d >> P >> Q;

    ll k = D / d;
    ll r = D % d;

    ll ans = D * P + Q * (d * (k * (k - 1) / 2) + r * k);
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