#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int x, y, a, b;
    cin >> x >> y >> a >> b;
    ll ans = -1, l = 0, r = 1e9+7;
    while(l <= r){
        ll m = l + (r - l) / 2, p, q;
        p = x + (a * m);
        q = y - (b * m);
        if(p == q){
            ans = m;
            break;
        } else if(p < q){
            l = m + 1;
        } else r = m - 1;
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
