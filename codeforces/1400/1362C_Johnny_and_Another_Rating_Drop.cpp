#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n;
    cin >> n;
    ll ans = 0;
    for(int i = 0 ; i <= 62 ; i++) {
        if(n & (1ll << i))
            ans += (1ll << (i + 1)) - 1;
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
