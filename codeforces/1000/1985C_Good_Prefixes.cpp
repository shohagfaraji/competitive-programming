#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<ll> a(n);
    for(auto &i : a) cin >> i;
    ll ans = (a[0] == 0), s = a[0];
    ll mx = a[0];
    for(int i = 1 ; i < n ; i++){
        mx = max(mx, a[i]);
        s += a[i];
        s -= mx;
        ans += (s == mx);
        s += mx;
    }
    cout << ans;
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
