#include<bits/stdc++.h>

using namespace std;

int main(){
    long long int p, q, y, g, b, a = 0, c = 0, m, n;
    cin >> p >> q >> y >> g >> b;


    m = p - (2 * y) - g;
    n = q - (3 * b) - g;

    if(m < 0) a = abs(m);
    if(n < 0) c = abs(n);

    cout << a + c;


    return 0;
}
