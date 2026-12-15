#include <iostream>
using namespace std;

void solve() {
    int n;
    cin >> n;

    if (n % 4 != 0) {
        cout << "NO\n";
        return;
    }

    cout << "YES\n";
    
    // Array A: [1 ... n/4] and [3n/4 + 1 ... n]
    for (int i = 1; i <= n / 4; ++i) {
        cout << i << " ";
    }
    for (int i = 3 * n / 4 + 1; i <= n; ++i) {
        cout << i << (i == n ? "" : " ");
    }
    cout << "\n";

    // Array B: [n/4 + 1 ... 3n/4]
    for (int i = n / 4 + 1; i <= 3 * n / 4; ++i) {
        cout << i << (i == 3 * n / 4 ? "" : " ");
    }
    cout << "\n";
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