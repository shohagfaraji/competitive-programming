#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll a, b, c, d;
    cin >> a >> b >> c >> d;
    ll x = -1, y = -1, ans = a * b;
    for(ll i = a + 1 ; i <= c ; i++){
        ll p = __gcd(ans, i);
        ll r = a * b / p;
        ll m = (b / r) + 1;
        if(r * m <= d){
            x = i;
            y = r * m;
            break;
        }
    }
    cout << x << ' ' << y;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';

    }

    return 0;
}
