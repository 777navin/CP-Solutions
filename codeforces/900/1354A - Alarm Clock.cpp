#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll a, b, c, d;
    cin >> a >> b >> c >> d;

    if (b >= a) {
        cout << b << '\n';
        return;
    }

    if (c <= d) {
        cout << -1 << '\n';
        return;
    }

    ll rem = a - b;
    ll gain = c - d;
    ll k = (rem + gain - 1) / gain;

    cout << b + k * c << '\n';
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