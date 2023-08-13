#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<pair<ll,ll>> a(n);
    ll mn = INT_MAX, s = 0;
    for(int i = 0 ; i < n ; i++){
        int m; cin >> m;
        vector<ll> v(m);
        for(int j = 0 ; j < m ; j++){
            cin >> v[j];
            mn = min(mn, v[j]);
        }
        sort(full(v));
        if(m > 1) a[i].ff = -v[1];
        else a[i].ff = -v[0];
        a[i].ss = -v[0];
    }
    sort(full(a));
    ll mns = -INT_MAX;
    for(int i = 0 ; i < n - 1 ; i++){
        s += a[i].ff;
    }
    for(int i = 0 ; i < n ; i++){
        mns = max(mns, a[i].ss);
    }
    mns = max(mns, a[n-1].ff);
    if(n == 1) cout << -a[0].ss << '\n';
    else cout << -(s + mns) << '\n';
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