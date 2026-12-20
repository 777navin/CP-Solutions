#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;

    while (T--) {
        int N;
        cin >> N;

        map<string, long long> totals;
        for (int div = 0; div < 3; ++div) {
            for (int i = 0; i < N; ++i) {
                string code;
                long long count;
                cin >> code >> count;
                totals[code] += count;
            }
        }

        vector<long long> ans;
        ans.reserve(totals.size());
        for (const auto& [code, sum] : totals) {
            ans.push_back(sum);
        }

        sort(ans.begin(), ans.end());

        for (size_t i = 0; i < ans.size(); ++i) {
            if (i > 0) cout << ' ';
            cout << ans[i];
        }
        cout << '\n';
    }

    return 0;
}