#include <iostream>
using namespace std;

void solve() {
    long long A, B, C;
    cin >> A >> B >> C;

    long long X = 0;
    for (int bit = 29; bit >= 0; --bit) {
        long long a = (A >> bit) & 1;
        long long b = (B >> bit) & 1;
        long long c = (C >> bit) & 1;

        // Check if we need to flip this bit in X to achieve the desired relative order.
        // We want (A^X) < (B^X) < (C^X).
        int flip = 0;
        if (A > B && a > b) flip = 1;
        else if (B > C && b > c) flip = 1;
        else if (A > C && a > c) flip = 1;

        if (flip) {
            A ^= (1LL << bit);
            B ^= (1LL << bit);
            C ^= (1LL << bit);
            X ^= (1LL << bit);
        }
    }

    if (A < B && B < C) {
        cout << X << '\n';
    } else {
        cout << -1 << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (cin >> T) {
        while (T--) {
            solve();
        }
    }

    return 0;
}