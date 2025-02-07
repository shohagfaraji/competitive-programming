#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve() {
    int n, l, r;
    cin >> n >> l >> r;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    sort(full(a));
    ll ans = 0;
    for(int i = 0 ; i < n ; i++) {
        auto it = upper_bound(full(a), r-a[i]);
        ans += (it - a.begin());
        it = lower_bound(full(a), l-a[i]);
        ans -= (it - a.begin());
        a[i] <<= 1;
        ans -= (l <= a[i] && a[i] <= r);
        a[i] >>= 1;
    }
    cout << (ans>>1);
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
