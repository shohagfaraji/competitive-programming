#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n;
    cin >> n;
    ll x = n / 15;
    int r = n % 15;
    ll ans = x * 3;
    if(r == 0) ans++;
    else if(r <= 1) ans += 2;
    else if(r >= 2) ans += 3;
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
