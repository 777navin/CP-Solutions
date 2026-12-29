#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        int N;
        string S;
        cin >> N >> S;

        int blocksB = 0, blocksW = 0;
        for (int i = 0; i < N; ++i) {
            if (i == 0 || S[i] != S[i - 1]) {
                if (S[i] == 'B') ++blocksB;
                else ++blocksW;
            }
        }

        cout << min(blocksB, blocksW) << '\n';
    }
    return 0;
}