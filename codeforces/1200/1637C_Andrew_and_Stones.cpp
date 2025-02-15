#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, mx = 0;
    cin >> n;
    vector<int> a(n);
    for(int i = 0 ; i < n ; i++) {
        cin >> a[i];
        if(i > 0 && i < n-1)
            mx = max(mx, a[i]);
    }
    if(mx == 1 || (n == 3 && a[1] % 2)) {
        cout << "-1";
        return;
    }
    ll ans = 0;
    for(int i = 1 ; i < n-1 ; i++) {
        ans += (a[i] + 1) >> 1;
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
