#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long double d, L, v1, v2;
    if (cin >> d >> L >> v1 >> v2) {
        long double ans = (L - d) / (v1 + v2);
        cout << fixed << setprecision(10) << ans << '\n';
    }
    return 0;
}