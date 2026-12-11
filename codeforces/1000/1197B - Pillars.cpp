#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;
    vector<int> a(n);
    int mx_idx = 0;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        if (a[i] > a[mx_idx]) mx_idx = i;
    }

    for (int i = 0; i < mx_idx; ++i) {
        if (a[i] >= a[i + 1]) {
            cout << "NO\n";
            return 0;
        }
    }

    for (int i = mx_idx; i < n - 1; ++i) {
        if (a[i] <= a[i + 1]) {
            cout << "NO\n";
            return 0;
        }
    }

    cout << "YES\n";
    return 0;
}