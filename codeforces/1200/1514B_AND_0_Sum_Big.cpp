#include<bits/stdc++.h>
#define ll long long
#define mod 1000000007
using namespace std;

ll bigMod(ll n, ll p){
    if(p == 0) return 1;
    ll hlf = bigMod(n, (p >> 1));
    if(p & 1)
        return (((hlf * hlf) % mod) * n) % mod;
    return (hlf * hlf) % mod;
}

void Solve() {
    ll n, k;
    cin >> n >> k;
    cout << bigMod(n, k);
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
