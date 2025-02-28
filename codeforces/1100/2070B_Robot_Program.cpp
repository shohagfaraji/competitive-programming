#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, x, k;
    cin >> n >> x >> k;
    string s;
    cin >> s;
    for(char &c : s) {
        k--;
        x += (c == 'L' ? -1 : 1);
        if(x == 0) break;
    }
    ll ans = 0;
    if(x == 0) {
        ans++;
        for(int i = 0 ; i < n ; i++) {
            x += (s[i] == 'L' ? -1 : 1);
            if(x == 0) {
                ans += k / (i + 1);
                break;
            }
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
