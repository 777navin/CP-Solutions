#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        sort(a.begin(), a.end());

        int g = 360;
        for (int i = 0; i < n; i++) {
            int nxt = (i + 1 < n) ? a[i + 1] : a[0] + 360;
            g = std::gcd(g, nxt - a[i]);
        }

        int total_slices = 360 / g;
        cout << (total_slices - n) << '\n';
    }
    return 0;
}