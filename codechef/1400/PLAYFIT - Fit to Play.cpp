#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int n;
        cin >> n;

        long long min_so_far;
        cin >> min_so_far;

        long long max_gain = 0;

        for (int i = 1; i < n; ++i) {
            long long goals;
            cin >> goals;

            if (goals > min_so_far) {
                max_gain = max(max_gain, goals - min_so_far);
            }
            if (goals < min_so_far) {
                min_so_far = goals;
            }
        }

        if (max_gain > 0) {
            cout << max_gain << '\n';
        } else {
            cout << "UNFIT\n";
        }
    }

    return 0;
}