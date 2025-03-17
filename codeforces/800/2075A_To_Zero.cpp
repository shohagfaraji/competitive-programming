#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, k;
    cin >> n >> k;
    ll ans = 0;
    if(n & 1) {
        if(k & 1) {
            n -= k;
            k--;
            ans = (n / k) + (n % k > 0) + 1;
        } else {
            n -= (k - 1);
            ans = (n / k) + (n % k > 0) + 1;
        }
    } else {
        if(k & 1) {
            n -= k;
            k--;
            ans = (n / k) + (n % k > 0) + 1;
        } else {
            ans += (n / k) + (n % k > 0);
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
