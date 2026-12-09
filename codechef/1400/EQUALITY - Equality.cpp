
/*
    Date: 09-12-2026
    Problem: Equality
    Platform: CodeChef
    Difficulty: 1419
    Tags: Mathematics, Algebra
    Approach: Calculate total sum and reconstruct variables.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int n;
        cin >> n;

        vector<long long> a(n);
        long long sum = 0;

        for (int i = 0; i < n; i++) {
            cin >> a[i];
            sum += a[i];
        }

        long long S = sum / (n - 1);

        for (int i = 0; i < n; i++) {
            cout << S - a[i] << (i == n - 1 ? '\n' : ' ');
        }
    }

    return 0;
}
