#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n + 1);
    for(int i = 1; i <= n; i++) cin >> a[i];
    ll ans = 0, t = 1, l = 1;
    for(int i = 1; i <= n; i++) {
        if(a[i] >= t) ans += i - l + 1, t++;
        else l = i - a[i] + 1, t = a[i] + 1, ans += i - l + 1;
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
