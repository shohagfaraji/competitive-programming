#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<ll> a(n);
    for(ll &i : a) cin >> i;
    vector<ll> s(n + 1);
    ll ans = 0, sm = 0;
    for(int i = n - 1 ; i >= 0 ; i--){
        ans += a[i];
        s[i] = ans;
    }
    for(int i = 1 ; i < n ; i++){
        ans = max(ans, ans + s[i]);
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
