
#include <iostream>
using namespace std ;

int Frog () {
    long long n , m , a;

    cin >> n >> m >> a;
    long long cap = a / 2  ;
    long long x = cap * (n-m) ;
    if (a%2 == 1) x+=n ;
    cout<<x ;
    return 0 ;
}
