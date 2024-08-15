#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n);
    for(auto &i : a) cin >> i;
    sort(full(a));
    reverse(full(a));
    ll x = 0, y = 0, d;
    for(int i = 1 ; i < n ; i+=2){
        d = (a[i-1]-a[i]);
        if(d > 0) a[i] += min(k, d);
        k -= max(0ll, min(d, k));
    }
    for(int i = 0 ; i < n ; i++){
        if(i & 1){
            y += a[i];
        } else x += a[i];
    }
    cout << (x-y);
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
