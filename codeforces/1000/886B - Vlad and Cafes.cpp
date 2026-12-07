#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    vector<int> a(n);
    const int MAX_ID = 200000;
    vector<int> last_pos(MAX_ID + 1, -1);

    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        last_pos[a[i]] = i;
    }

    int earliest_pos = n + 1;
    int ans = -1;

    for (int id = 0; id <= MAX_ID; ++id) {
        if (last_pos[id] != -1 && last_pos[id] < earliest_pos) {
            earliest_pos = last_pos[id];
            ans = id;
        }
    }

    cout << ans << '\n';
    return 0;
}