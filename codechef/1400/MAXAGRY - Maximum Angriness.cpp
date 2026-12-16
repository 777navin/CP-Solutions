#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        long long n, k;
        cin >> n >> k;

        long long s = min(k, n / 2);
        long long rem = n - 2 * s;

        long long total_pairs = n * (n - 1) / 2;
        long long rem_pairs = rem * (rem - 1) / 2;

        cout << (total_pairs - rem_pairs) << '\n';
    }

    return 0;
}