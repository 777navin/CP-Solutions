#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;

        bool valid = true;
        int n = s.size();

        // Minimum valid format: </a>
        if (n <= 3) {
            valid = false;
        }
        else if (s[0] != '<' || s[1] != '/' || s[n - 1] != '>') {
            valid = false;
        }
        else {
            for (int i = 2; i < n - 1; i++) {
                if (!islower(s[i]) && !isdigit(s[i])) {
                    valid = false;
                    break;
                }
            }
        }

        cout << (valid ? "Success" : "ERROR") << '\n';
    }

    return 0;
}