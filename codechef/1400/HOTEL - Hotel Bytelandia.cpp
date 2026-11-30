
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n), d(n);

        for (int i = 0; i < n; i++)
            cin >> a[i];

        for (int i = 0; i < n; i++)
            cin >> d[i];

        sort(a.begin(), a.end());
        sort(d.begin(), d.end());

        int i = 0, j = 0;
        int current = 0, ans = 0;

        while (i < n) {
            if (a[i] < d[j]) {
                current++;
                ans = max(ans, current);
                i++;
            } else {
                current--;
                j++;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}
