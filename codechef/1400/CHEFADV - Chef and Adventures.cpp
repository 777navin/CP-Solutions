#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        long long n, m, x, y;
        cin >> n >> m >> x >> y;

        bool ok_without = ((n - 1) % x == 0) && ((m - 1) % y == 0);
        bool ok_with = (n >= 2 && m >= 2) && ((n - 2) % x == 0) && ((m - 2) % y == 0);

        if (ok_without || ok_with) {
            cout << "Chefirnemo\n";
        } else {
            cout << "Pofik\n";
        }
    }

    return 0;
}