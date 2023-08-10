#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll f(ll x, ll y){
    return (x - y % x) % x;
}

void Solve(){
    ll p, a, b, c;
    cin >> p >> a >> b >> c;
    ll ans = min({f(a, p), f(b, p), f(c, p)});
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        Solve();
    }

    return 0;
}
