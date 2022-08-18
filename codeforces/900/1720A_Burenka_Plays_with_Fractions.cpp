#include<bits/stdc++.h>
using namespace std;

void Solve(){
    long long a, b, c, d, x, y, p, q;
    cin >> a >> b >> c >> d;

    x = b * c;
    y = a * d;

    if(x == y) cout << "0\n";
    else if((x != 0 && y % x == 0) || (y != 0 && x % y == 0)) cout << "1\n";
    else cout << "2\n";

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}
