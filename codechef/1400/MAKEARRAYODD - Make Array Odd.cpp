#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        int N;
        long long X;
        cin >> N >> X;

        int even_cnt = 0;
        for (int i = 0; i < N; ++i) {
            long long a;
            cin >> a;
            if ((a & 1LL) == 0) ++even_cnt;
        }

        if (even_cnt == 0) {
            cout << 0 << '\n';
        } else if (X & 1LL) {
            cout << (even_cnt + 1) / 2 << '\n';
        } else {
            if (even_cnt < N) {
                cout << even_cnt << '\n';
            } else {
                cout << -1 << '\n';
            }
        }
    }
    return 0;
}