#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        unsigned long long l, r;
        cin >> l >> r;
        unsigned long long ans = (r / 3) - ((l - 1) / 3);
        cout << ans << '\n';
    }
    return 0;
}