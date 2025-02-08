#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    long long g = 0, x;
    for(int i = 0 ; i < n ; i++) {
        cin >> x;
        g = __gcd(g, x);
    }
    int ans = 0;
    for(ll i = 1 ; i * i <= g ; i++) {
        if(g % i == 0) {
            ans += (i != g/i);
            ans++;
        }
    }
    cout << ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
