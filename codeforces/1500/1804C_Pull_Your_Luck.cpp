#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, x, p;
    cin >> n >> x >> p;
    ll m = min(n << 2, p);
    for(ll i = 1 ; i <= m ; i++){
        ll y = (i * (i + 1) / 2 + x) % n;
        if(y == 0){
            cout << "YES";
            return;
        }
    }
    cout << "NO";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while (ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}