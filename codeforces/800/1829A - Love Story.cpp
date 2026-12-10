#include <bits/stdc++.h>
using namespace std;

void solve (){

    string a = "codeforces";
    string s;
     cin>>s;

     int cnt = 0;

     for (int i = 0; i < 10; i++)
     {
        if(a[i] != s[i]) cnt++;
     }

     cout<<cnt <<endl;
     
}

int main() {
    // Your code goes here  

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
     cin>>t;

    while (t--)
    {
    solve();
    }
    
    
    return 0;
}