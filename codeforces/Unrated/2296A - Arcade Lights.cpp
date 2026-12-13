#include <bits/stdc++.h>



#include <iostream>
#include <string>




using namespace std ;



void r() {

    int n ;
    string s , a , b ;

    if ( !( cin >> n >> s >> a >> b ) ) return ;

    int f = 0 ;
    int d = 0 ;


    for ( int i = 0 ; i < n ; ++i ) {

        int mask = f ^ ( i & 1 ) ;

        int xa = ( a[ i ] - '0' ) ^ mask ;
        int xb = ( b[ i ] - '0' ) ^ mask ;

        d += ( xa - xb ) ;

        if ( i + 1 < n && s[ i ] == 'D' ) {
            f ^= 1 ;
        }

    }


    if ( d == 0 ) {

        cout << "YES\n" ;

    } else {

        cout << "NO\n" ;

    }

}

int main() {

    ios_base::sync_with_stdio( false ) ;
    cin.tie( NULL ) ;

    int t ;

    if ( cin >> t ) {



        while ( t-- ) {

            r() ;

        }

    }

    return 0 ;
}