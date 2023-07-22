#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll n, c;
    cin >> n >> c;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    ll ans, l = 0, r = 1e9+7;
    while(l <= r){
        ll m = l + (r - l) / 2, s = 0;
        for(int i : a){
            ll t = 2 * m;
            t += i;
            t *= t;
            s += t;
            if(s > c) break;
        }
        if(s == c){
            ans = m;
            break;
        }
        else if(s < c) l = m + 1;
        else r = m - 1;
    }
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
