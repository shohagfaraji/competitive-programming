#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int c, m, x, ans = 0;
    cin >> c >> m >> x;
    int l = 0, r = min(c, m);
    while(l <= r) {
        int md = l + ((r - l) >> 1);
        if(c + m + x - 2 * md >= md) {
            l = md + 1;
            ans = md;
        } else {
            r = md - 1;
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
