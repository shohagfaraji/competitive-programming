#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll m, a, b, c;
    cin >> m >> a >> b >> c;
    ll ans = min(m, a);
    ans += min(m, b);
    ll M = (m << 1) - ans;
    ans += max(0ll, min(M, c));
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
