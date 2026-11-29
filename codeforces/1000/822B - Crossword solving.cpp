
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    string s, t;
    cin >> s >> t;

    int best = INT_MAX;
    vector<int> ans;

    for (int i = 0; i <= m - n; i++) {
        vector<int> curr;

        for (int j = 0; j < n; j++) {
            if (s[j] != t[i + j]) {
                curr.push_back(j + 1);
            }
        }

        if ((int)curr.size() < best) {
            best = curr.size();
            ans = curr;
        }
    }

    cout << best << "\n";

    for (int x : ans) {
        cout << x << " ";
    }

    cout << "\n";

    return 0;
}
