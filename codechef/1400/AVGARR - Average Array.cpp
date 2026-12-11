#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n, x;
        cin >> n >> x;

        if (n % 2 == 1) {
            cout << x << " ";
        }

        int pairs = n / 2;
        for (int d = 1; d <= pairs; ++d) {
            cout << (x - d) << " " << (x + d) << (d == pairs ? "" : " ");
        }
        cout << "\n";
    }

    return 0;
}