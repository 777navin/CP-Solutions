#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        long long N;
        cin >> N;
        long long ans = 2 * N * (N - 1) * (N - 1)
                      + N * (N - 1) * (N - 2)
                      + 2 * N * (N - 1) * (N - 2) * (N - 2);
        cout << ans << '\n';
    }
    return 0;
}