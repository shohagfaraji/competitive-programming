#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, k;
    cin >> n >> k;
    ll mx = 0;
    vector<ll> a(n);
    for(ll &i : a){
        cin >> i;
        mx = max(mx, i);
    }
    vector<pair<ll,ll>> v;
    for(int i = 0 ; i < n ; i++){
        ll m = (mx - a[i]) / k;
        m += (m & 1);
        v.push_back({a[i]+m*k, a[i]+(m+1)*k-1});
    }
    sort(full(v));
    cout << (v[n-1].ff > v[0].ss ? -1 : v[n-1].ff);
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
