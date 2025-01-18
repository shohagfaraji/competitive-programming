#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, m;
    cin >> n >> m;
    ll ans = n;
    for(int i = 2 ; i <= m ; i++){
        ans += (i + n) / (1LL * i * i);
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
