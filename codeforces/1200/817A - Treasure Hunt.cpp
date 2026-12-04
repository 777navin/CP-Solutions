#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll x1, y1, x2, y2;
    ll x, y;
    if (!(cin >> x1 >> y1 >> x2 >> y2 >> x >> y)) return 0;

    ll dx = llabs(x2 - x1);
    ll dy = llabs(y2 - y1);

    if (dx % x != 0 || dy % y != 0) {
        cout << "NO\n";
        return 0;
    }

    ll steps_x = dx / x;
    ll steps_y = dy / y;

    if ((steps_x % 2) == (steps_y % 2)) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }

    return 0;
}