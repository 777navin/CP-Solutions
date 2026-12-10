#include <bits/stdc++.h>
using namespace std;

void solve ()
{
    string s;
    cin>> s;

    int n = s.size();
    int mismatch = 0;

    for(int i = 0; i < n/2 ; i++){
        if(s[i] != s[n - 1 - i]) mismatch++;
    }

    if(mismatch == 1 || (mismatch == 0 && n % 2 == 1) ){
        cout<<"YES\n";
    }else{
        cout<<"NO\n";
    }
    
}   

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}