#include <iostream>
#include <cmath>
using namespace std;

int twothousandtwentyfourA()
{
    int a,b,c ;
    cin>>a>>b>>c ;
    long long V = sqrt(1LL * a * b * c);
    cout << 4 * (V/a + V/b + V/c);
    return 0;
}
