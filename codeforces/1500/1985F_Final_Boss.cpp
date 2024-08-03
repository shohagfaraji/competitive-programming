#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll h, n, s = 0;
    cin >> h >> n;
    vector<int> p(n), c(n);
    for(auto &i : p){
        cin >> i;
        s += i;
    }
    for(auto &i : c) cin >> i;
    h -= s;
    if(h <= 0){
        cout << 1;
        return;
    }
    function<bool(ll t)>f=[&](ll t)->bool{
        ll ts = h;
        for(int i = 0 ; i < n ; i++)
            ts -= (t/c[i])*p[i];
        return (ts <= 0);
    };
    ll ans = 0;
    function<ll()>bs=[&]()->ll{
        ll l = 0, r = 1e13, m;
        while(l <= r){
            m = l+((r-l)>>1);
            if(f(m)){
                ans = m;
                r = m - 1;
            } else l = m + 1;
        }
        return ans;
    };
    cout << bs()+1;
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
