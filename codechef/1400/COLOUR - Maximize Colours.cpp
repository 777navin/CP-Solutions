#include <bits/stdc++.h>
using namespace std;

void solve() {
    vector<int> a(3);
    cin >> a[0] >> a[1] >> a[2];
    
    // Sort in descending order to apply the greedy approach effectively
    sort(a.rbegin(), a.rend());
    int ans = 0;

    // Keep at least one drop of each available primary color
    for(int i = 0; i < 3; i++) {
        if(a[i] > 0){
            ans++;
            a[i]--;
        }
    }

    // Form secondary colors using pairs of remaining primary colors
    for(int i = 0; i < 3; i++) {
        for(int j = i + 1; j < 3; j++) {
            if(a[i] > 0 && a[j] > 0) {
                ans++;
                a[i]--;
                a[j]--;
            }
        }
    }
    
    cout << ans << '\n';
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    cin >> T;
    while(T--) {
        solve();
    }
    
    return 0;
}