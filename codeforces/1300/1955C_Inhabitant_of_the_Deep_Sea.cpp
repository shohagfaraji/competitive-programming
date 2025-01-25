#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, k;
    cin >> n >> k;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    ll r = (k >> 1);
    ll l = r + (k & 1);
    for(int i = 0 ; i < n ; i++) {
        if(l <= a[i]) {
            a[i] -= l;
            break;
        } else {
            l -= a[i];
            a[i] = 0;
        }
    }
    for(int i = n - 1 ; i >= 0 ; i--) {
        if(r <= a[i]) {
            a[i] -= r;
            break;
        } else {
            r -= a[i];
            a[i] = 0;
        }
    }
    int ans = 0;
    for(int i = 0 ; i < n ; i++) {
        ans += (a[i] <= 0);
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
