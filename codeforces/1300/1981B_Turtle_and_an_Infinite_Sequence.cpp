#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, m, ans = 0;
    cin >> n >> m;
    for(int i = 0 ; i <= 30 ; i++) {
        ll x = n & ((1LL << (i + 1)) - 1);
        ll t = (1LL << i) - x;
        if(n >= (1LL << i)) t = min(t, x + 1);
        if(x >= (1LL << i) || t <= m) ans |= (1LL << i);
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
