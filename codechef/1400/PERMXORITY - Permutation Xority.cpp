#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    if (n == 2) {
        cout << -1 << '\n';
        return;
    }

    if (n % 2 == 1) {
        for (int i = 1; i <= n; ++i) {
            cout << i << (i == n ? '\n' : ' ');
        }
    } else {
        cout << "2 3 1";
        for (int i = 4; i <= n; ++i) {
            cout << ' ' << i;
        }
        cout << '\n';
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