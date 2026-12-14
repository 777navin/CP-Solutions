#include <iostream>
using namespace std;

void solve() {
    int n, h, y1, y2, l;
    cin >> n >> h >> y1 >> y2 >> l;

    int passed = 0;
    bool exhausted = false;

    for (int i = 0; i < n; ++i) {
        int t, x;
        cin >> t >> x;

        // Read remaining inputs even if exhausted
        if (exhausted) continue;

        bool can_pass = false;
        if (t == 1) {
            if (h - y1 <= x) can_pass = true;
        } else {
            if (y2 >= x) can_pass = true;
        }

        if (can_pass) {
            passed++;
        } else {
            l--;
            if (l > 0) {
                passed++;
            } else {
                exhausted = true;
            }
        }
    }

    cout << passed << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}