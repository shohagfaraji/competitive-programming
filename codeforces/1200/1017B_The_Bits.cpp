#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    string s, t;
    cin >> n >> s >> t;
    vector<ll> a(4, 0);
    string c1 = "0011", c2 = "0101";
    for(int i = 0 ; i < n ; i++) {
        for(int j = 0 ; j < 4 ; j++) {
            a[j] += (c1[j] == s[i] && c2[j] == t[i]);
        }
    }
    ll ans = a[0] * a[2];
    ans += a[0] * a[3];
    ans += a[1] * a[2];
    cout << ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
