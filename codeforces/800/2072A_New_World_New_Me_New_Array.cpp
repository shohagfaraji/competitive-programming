#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, k, p;
    cin >> n >> k >> p;
    int mx = n * p, mn;
    mn = -mx;
    if(mn <= k && k <= mx) {
        k = abs(k);
        cout << (k / p) + (k % p > 0);
    } else {
        cout << -1;
    }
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
