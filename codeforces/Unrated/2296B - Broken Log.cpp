#include <iostream>
#include <vector>
#include <algorithm>
#include <map>

using namespace std ;

using ll = long long ;

const ll M = 1000000007LL ;

ll pw( ll a , ll b ) {

    ll r = 1 ;
    a %= M ;

    while ( b > 0 ) {

        if ( b & 1 ) r = ( r * a ) % M ;
        a = ( a * a ) % M ;
        b >>= 1 ;

    }

    return r ;

}

ll sq( ll d ) {

    d = ( d % M + M ) % M ;
    if ( d == 0 ) return 0 ;

    ll r = pw( d , ( M + 1 ) / 4 ) ;
    if ( ( r * r ) % M == d ) return r ;

    return -1 ;

}

void run() {

    int n ;
    if ( !( cin >> n ) ) return ;

    map< ll , int > mp ;

    for ( int i = 0 ; i < n ; ++i ) {

        ll x ;
        cin >> x ;
        mp[ x ]++ ;

    }

    vector< ll > v ;
    vector< int > cnt ;

    for ( auto& p : mp ) {

        v.push_back( p.first ) ;
        cnt.push_back( p.second ) ;

    }

    int k = ( int )v.size() ;
    vector< vector< int > > g( k , vector< int >( k , 0 ) ) ;

    for ( int i = 0 ; i < k ; ++i ) {

        for ( int j = 0 ; j < k ; ++j ) {

            if ( i == j ) continue ;

            ll d = ( v[ j ] - v[ i ] + M ) % M ;
            if ( sq( d ) != -1 ) {
                g[ i ][ j ] = 1 ;
            }

        }

    }

    vector< int > vis( k , 0 ) ;
    vector< int > ord ;

    auto d1 = [&]( auto& self , int u ) -> void {

        vis[ u ] = 1 ;

        for ( int w = 0 ; w < k ; ++w ) {

            if ( g[ u ][ w ] && !vis[ w ] ) {
                self( self , w ) ;
            }

        }

        ord.push_back( u ) ;

    } ;

    for ( int i = 0 ; i < k ; ++i ) {

        if ( !vis[ i ] ) d1( d1 , i ) ;

    }

    int rep = ord.back() ;
    vector< int > src( k , 0 ) ;

    auto d2 = [&]( auto& self , int u ) -> void {

        src[ u ] = 1 ;

        for ( int w = 0 ; w < k ; ++w ) {

            if ( g[ w ][ u ] && !src[ w ] ) {
                self( self , w ) ;
            }

        }

    } ;

    d2( d2 , rep ) ;

    int st = -1 ;

    for ( int i = 0 ; i < k ; ++i ) {

        if ( src[ i ] && sq( v[ i ] ) != -1 ) {

            st = i ;
            break ;

        }

    }

    if ( st == -1 ) {

        cout << -1 << '\n' ;
        return ;

    }

    vector< int > c1 , oth ;

    for ( int i = 0 ; i < k ; ++i ) {

        if ( i == st ) continue ;

        if ( src[ i ] ) c1.push_back( i ) ;
        else oth.push_back( i ) ;

    }

    vector< int > pth = { st } ;
    vector< int > usd( k , 0 ) ;
    usd[ st ] = 1 ;
    int tot = ( int )c1.size() + 1 ;

    while ( ( int )pth.size() < tot ) {

        bool fl = false ;

        for ( int u : c1 ) {

            if ( usd[ u ] ) continue ;

            for ( int j = 0 ; j < ( int )pth.size() ; ++j ) {

                if ( g[ pth[ j ] ][ u ] && ( j + 1 == ( int )pth.size() || g[ u ][ pth[ j + 1 ] ] ) ) {

                    pth.insert( pth.begin() + j + 1 , u ) ;
                    usd[ u ] = 1 ;
                    fl = true ;
                    break ;

                }

            }

            if ( fl ) break ;

        }

        if ( !fl ) break ;

    }

    for ( int u : oth ) {

        auto it = pth.begin() ;

        while ( it != pth.end() && g[ *it ][ u ] ) {
            ++it ;
        }

        pth.insert( it , u ) ;

    }

    vector< ll > ans ;
    ll prv = 0 ;

    for ( int idx : pth ) {

        ll cur = v[ idx ] ;

        for ( int c = 0 ; c < cnt[ idx ] ; ++c ) {

            ll d = ( cur - prv + M ) % M ;
            ans.push_back( sq( d ) ) ;
            prv = cur ;

        }

    }

    for ( int i = 0 ; i < n ; ++i ) {

        cout << ans[ i ] << ( i + 1 == n ? '\n' : ' ' ) ;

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