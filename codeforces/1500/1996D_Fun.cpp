#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, x;
    cin >> n >> x;
    ll ans = 0;
    for(int a = 1 ; a <= min(n, x) ; a++){
        for(int b = 1 ; a * b <= n && a + b <= x ; b++){
            int c = min((n - a * b) / (a + b), x - (a + b));
            ans += c;
        }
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
