#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;

    while (T--) {
        int N;
        long long K;
        cin >> N >> K;

        vector<long long> a(N);
        for (int i = 0; i < N; ++i) {
            cin >> a[i];
        }

        long long min_diff = LLONG_MAX;
        long long pair_count = 0;

        for (int i = 0; i < N; ++i) {
            for (int j = i + 1; j < N; ++j) {
                long long diff = llabs((a[i] + a[j]) - K);
                if (diff < min_diff) {
                    min_diff = diff;
                    pair_count = 1;
                } else if (diff == min_diff) {
                    ++pair_count;
                }
            }
        }

        cout << min_diff << ' ' << pair_count << '\n';
    }

    return 0;
}