#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long L, R;
    cin >> L >> R;
    
    // If R >= 2 * L, it is impossible to satisfy the condition
    if (R >= 2 * L) {
        cout << -1 << "\n";
    } else {
        cout << R << "\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}