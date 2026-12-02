#include <iostream>
#include <cmath>
using namespace std ;

int main () {
    long long a , b , s;
    cin >> a >> b >> s ;
    long long buoc = abs(a) + abs (b) ;
    if (s < buoc) cout << "NO" ;
    else{
        if ((buoc-s)%2==0) cout <<"YES" ;
        else cout<<"NO" ;
    }
    return 0 ;
}
