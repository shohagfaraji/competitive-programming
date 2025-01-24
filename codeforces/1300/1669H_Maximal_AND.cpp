#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, k;
    cin >> n >> k;
    vector<ll> b(35, 0);
    ll ans = 0, x;
    for(int i = 1 ; i <= n ; i++){
        cin >> x;
        for(int j = 0 ; j <= 30 ; j++){
            b[j] += ((x & (1ll<<j)) != 0);
        }
    }
    for(int i = 30 ; i >= 0 ; i--){
        if((n-b[i]) <= k){
            k -= n - b[i];
            ans |= (1ll << i);
        }
    }
    cout << ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
