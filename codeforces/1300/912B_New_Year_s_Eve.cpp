#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, k;
    cin >> n >> k;
    if(k == 1){
        cout << n;
        return;
    }
    ll c = 0;
    while(n){
        c++;
        n >>= 1;
    }
    ll ans = (1ll << c) - 1;
    cout << ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while (ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}