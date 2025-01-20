#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, x;
    cin >> n >> x;
    x = min(x, n);
    ll mx = 0, s = 0, t;
    for(int i = 0 ; i < n ; i++){
        cin >> t;
        s += t;
        mx = max(mx, t);
    }
    ll ans = (s + x - 1) / x;
    cout << max(mx, ans);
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
