#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        int n;
        long long m;
        cin >> n >> m;

        int k = 0;
        for (int i = 0; i < n; ++i) {
            long long x;
            cin >> x;
            if (x % m == 0) ++k;
        }

        unsigned long long ans = (1ULL << k) - 1ULL;
        cout << ans << '\n';
    }
    return 0;
}