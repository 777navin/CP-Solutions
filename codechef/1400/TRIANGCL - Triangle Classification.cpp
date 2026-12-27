#include <bits/stdc++.h>
using namespace std;

static long long dist2(long long x1, long long y1, long long x2, long long y2) {
    long long dx = x1 - x2;
    long long dy = y1 - y2;
    return dx * dx + dy * dy;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int subtask_id, t;
    if (!(cin >> subtask_id >> t)) return 0;

    while (t--) {
        long long x1, y1, x2, y2, x3, y3;
        cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;

        array<long long, 3> d2 = {
            dist2(x1, y1, x2, y2),
            dist2(x2, y2, x3, y3),
            dist2(x1, y1, x3, y3)
        };
        sort(d2.begin(), d2.end());

        long long a = d2[0], b = d2[1], c = d2[2];

        string side = (a == b || b == c) ? "Isosceles" : "Scalene";

        if (subtask_id == 1) {
            cout << side << " triangle\n";
        } else {
            string angle;
            if (a + b == c) {
                angle = "right";
            } else if (a + b < c) {
                angle = "obtuse";
            } else {
                angle = "acute";
            }
            cout << side << " " << angle << " triangle\n";
        }
    }

    return 0;
}