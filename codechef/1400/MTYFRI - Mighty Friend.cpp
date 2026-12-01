#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    vector<long long> motu, tomu;
    motu.reserve((n + 1) / 2);
    tomu.reserve(n / 2);

    long long motu_sum = 0, tomu_sum = 0;
    for (int i = 0; i < n; ++i) {
        long long x;
        cin >> x;
        if (i % 2 == 0) {
            motu.push_back(x);
            motu_sum += x;
        } else {
            tomu.push_back(x);
            tomu_sum += x;
        }
    }

    sort(motu.rbegin(), motu.rend()); // largest first
    sort(tomu.begin(), tomu.end());   // smallest first

    int limit = min({k, static_cast<int>(motu.size()), static_cast<int>(tomu.size())});
    for (int i = 0; i < limit; ++i) {
        if (motu[i] > tomu[i]) {
            long long diff = motu[i] - tomu[i];
            tomu_sum += diff;
            motu_sum -= diff;
        } else {
            break;
        }
    }

    cout << (tomu_sum > motu_sum ? "YES\n" : "NO\n");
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