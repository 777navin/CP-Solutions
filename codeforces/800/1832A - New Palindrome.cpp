#include <bits/stdc++.h> // include all standard headers
using namespace std;

#define ll long long
#define ld long double
#define pii pair<int, int>
#define mp make_pair
#define pb push_back
#define eb emplace_back
#define fi first
#define se second

const int INF = 1e9;
const ll INFLL = 1e18;
const int MOD = 1e9 + 7;

void solve(){

    string s;
    cin>> s;

    int half = (int)s.size() / 2;
    set<char> chars;

    for(int i = 0; i < half; i++){
        chars.insert(s[i]);
    }

    cout<<(chars.size() >=2 ? "YES\n" : "NO\n");


}




int main() {
    // ios_base::sync_with_stdio(false);
    // cin.tie(NULL);
    
    // Declare any additional variables here
    
    int t; // number of test cases
    cin >> t;
    
    while (t--) {
        // write your code here for each test case

        solve();
        
        
    }
    
    return 0;
}