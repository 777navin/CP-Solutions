
/*
    Problem: String Game
    Platform: CodeChef
    Date: 05-12-2026
    Approach: Counting
    Time Complexity: O(N)
    Space Complexity: O(1)
*/

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    string s;
    cin >> n >> s;

    int z = 0, o = 0;

    for (char c : s) {
        if (c == '0') z++;
        else o++;
    }

    int moves = min(z, o);

    if (moves % 2)
        cout << "Zlatan\n";
    else
        cout << "Ramos\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}
