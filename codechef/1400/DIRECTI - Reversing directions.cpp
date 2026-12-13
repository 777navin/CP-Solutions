
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        cin.ignore();

        vector<string> s(n);

        for (int i = 0; i < n; i++) {
            getline(cin, s[i]);
        }

        // First instruction: destination becomes starting point
        cout << "Begin on " << s[n - 1].substr(
            s[n - 1].find(" on ") + 4
        ) << '\n';

        // Reverse remaining instructions
        for (int i = n - 1; i >= 1; i--) {
            string road = s[i - 1].substr(
                s[i - 1].find(" on ") + 4
            );

            if (s[i].substr(0, 4) == "Left")
                cout << "Right on " << road << '\n';
            else
                cout << "Left on " << road << '\n';
        }

        cout << '\n';
    }

    return 0;
}
