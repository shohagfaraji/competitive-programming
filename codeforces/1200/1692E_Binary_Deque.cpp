#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve() {
    int n, s;
    cin >> n >> s;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    vector<int> pre(n+1, 0), suf(n+1, 0);
    for(int i = 0 ; i < n ; i++) {
        pre[i+1] = pre[i] + a[i];
        suf[i+1] = suf[i] + a[n-i-1];
    }
    if(pre[n] < s) {
        cout << -1;
        return;
    }
    int dlt = pre[n] - s;
    int ans = INT_MAX, op, l, r;
    for(l = 0 ; l <= dlt ; l++) {
        r = dlt - l;
        auto it = lower_bound(full(pre), l);
        op = it - pre.begin();
        it = lower_bound(full(suf), r);
        op += it - suf.begin();
        ans = min(ans, op);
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
