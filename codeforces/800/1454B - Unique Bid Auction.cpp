
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> a(n);
    vector<int> freq(n + 1, 0);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        freq[a[i]]++;
    }

    int ans = -1;
    int mn = INT_MAX;

    for (int i = 0; i < n; i++) {
        if (freq[a[i]] == 1 && a[i] < mn) {
            mn = a[i];
            ans = i + 1;
        }
    }

    cout << ans << '\n';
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
