#include <iostream>
#include <string>

using namespace std ;

void run() {

    int n ;
    string s , a , b ;

    if ( !( cin >> n >> s >> a >> b ) ) return ;

    int m = 0 ;
    int ca = 0 ;
    int cb = 0 ;


    for ( int i = 0 ; i < n ; ++i ) {

        int p = m ^ ( i & 1 ) ;

        ca += ( ( a[ i ] - '0' ) ^ p ) ;
        cb += ( ( b[ i ] - '0' ) ^ p ) ;

        if ( i + 1 < n && s[ i ] == 'D' ) {
            m ^= 1 ;
        }

    }


    if ( ca == cb ) {

        cout << "YES\n" ;

    } else {

        cout << "NO\n" ;

    }

}

int main() {

    ios_base::sync_with_stdio( false ) ;
    cin.tie( NULL ) ;

    int tc ;

    if ( cin >> tc ) {

        while ( tc-- ) {

            run() ;

        }

    }

    return 0 ;
}