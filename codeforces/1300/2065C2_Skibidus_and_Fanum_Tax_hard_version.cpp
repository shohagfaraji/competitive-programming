#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve() {
    int n, m;
    cin >> n >> m;
    vector<ll> a(n), b(m);
    for(auto & i: a) cin >> i;
    for(auto & i: b) cin >> i;
    sort(full(b));
    a[0] = min(a[0], b[0] - a[0]);
    for(int i = 1 ; i < n ; i++) {
        auto it = lower_bound(full(b), a[i-1]+a[i]);
        int idx = it - b.begin();
        if(idx < m && a[i-1] <= b[idx]-a[i]) {
            if(a[i-1] <= a[i]) {
                a[i] = min(a[i], b[idx] - a[i]);
            } else {
                a[i] = b[idx] - a[i];
            }
        }
        if(a[i-1] > a[i]) {
            cout << "NO";
            return;
        }
    }
    cout << "YES";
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
