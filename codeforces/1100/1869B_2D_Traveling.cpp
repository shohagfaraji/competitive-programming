#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll n, k, a, b;
    cin >> n >> k >> a >> b;
    vector<pair<ll,ll>> v(n);
    for(ll i = 0 ; i < n ; i++){
        cin >> v[i].ff >> v[i].ss;
    }
    ll f2s, x;
    for(ll i = 0 ; i < k ; i++){
        x = abs(v[a - 1].ff - v[i].ff);
        x += abs(v[a - 1].ss - v[i].ss);
        if(!i) f2s = x;
        else f2s = min(f2s, x);
    }
    ll s2t;
    for(ll i = 0 ; i < k ; i++){
        x = abs(v[b - 1].ff - v[i].ff);
        x += abs(v[b - 1].ss - v[i].ss);
        if(!i) s2t = x;
        else s2t = min(s2t, x);
    }
    x = abs(v[a - 1].ff - v[b - 1].ff);
    x += abs(v[a - 1].ss - v[b - 1].ss);
    cout << min(f2s + s2t, x);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
