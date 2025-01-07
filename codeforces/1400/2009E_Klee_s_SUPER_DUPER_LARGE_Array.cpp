#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll f(ll n, ll k, ll i){
    ll sum = n * k + ((n * (n - 1)) >> 1);
    ll lsm = i * k + ((i * (i - 1)) >> 1);
    ll rsm = sum - lsm;
    return abs(lsm - rsm);
}

void Solve(){
    ll n, k;
    cin >> n >> k;
    ll l = 1, r = n, mn = LLONG_MAX;
    while(l <= r){
        ll md = l + ((r - l) >> 1);
        ll x = f(n, k, md), xl, xr;
        xl = xr = LLONG_MAX;
        if(md - 1 >= 1){
            xl = f(n, k, md - 1);
        }
        if(md + 1 <= n){
            xr = f(n, k, md + 1);
        }
        mn = min({mn, x, xl, xr});
        if(md == 1 || md == n) break;
        if(xl < x) r = md - 1;
        else if(xr < x) l = md + 1;
        else break;
    }
    cout << mn;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
