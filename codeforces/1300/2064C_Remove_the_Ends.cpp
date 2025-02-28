#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    vector<ll> pr(n), sf(n);
    if(a[0] > 0) pr[0] = a[0];
    for(int i = 1 ; i < n ; i++) {
        pr[i] = pr[i-1];
        if(a[i] > 0) pr[i] += a[i];
    }
    if(a[n-1] < 0) sf[n-1] = -a[n-1];
    for(int i = n - 2 ; i >= 0 ; i--) {
        sf[i] = sf[i+1];
        if(a[i] < 0) sf[i] -= a[i];
    }
    ll ans = 0;
    for(int i = 0 ; i < n ; i++) {
        ans = max(ans, pr[i] + sf[i]);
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
