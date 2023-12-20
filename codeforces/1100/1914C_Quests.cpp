#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n, k;
    cin >> n >> k;
    vector<ll> a(n), b(n);
    for(auto &i : a) cin >> i;
    for(auto &i : b) cin >> i;
    ll ans = 0, mx = b[0], s = 0;
    for(int i = 0 ; k-- && i < n ; i++){
        s += a[i];
        mx = max(mx, b[i]);
        ans = max(ans, s+k*mx);
    }
    cout << ans;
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
