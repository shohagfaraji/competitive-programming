#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<ll> a(n+1);
    for(int i = 1 ; i <= n ; i++){
        cin >> a[i];
        a[i] += a[i-1];
    }
    ll ans = -1, mx, mn;
    for(int i = 1 ; i <= n ; i++){
        if(n % i) continue;
        mx = -1, mn = 1e18;
        for(int j = i ; j <= n ; j += i){
            mx = max(mx, a[j] - a[j-i]);
            mn = min(mn, a[j] - a[j-i]);
        }
        ans = max(ans, mx - mn);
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
