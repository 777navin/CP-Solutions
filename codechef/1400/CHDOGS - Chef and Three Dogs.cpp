#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;
    cout << fixed << setprecision(10);
    while (T--) {
        double s, v;
        cin >> s >> v;
        // Corrected formula: (2 * s) / (3 * v)
        cout << (2.0 * s) / (3.0 * v) << '\n';
    }
    return 0;
}