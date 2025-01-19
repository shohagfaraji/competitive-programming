#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool isVal(int i, ll r, ll y) {
    return ((y+(1ll<<i))<=r);
}

void Solve() {
    ll a, b, r;
    cin >> a >> b >> r;
    ll x = a ^ b;
    ll ans = 0, y = 0, ck = -1;
    bool tkn = false;
    for(int i = 63 ; i >= 0 ; i--) {
        if((x & (1ll<<i)) != 0) {
            if(tkn && isVal(i, r, y)) {
                y += (1ll<<i);
                if(ck == 1) {
                    ans -= (1ll<<i);
                    if((b & (1ll<<i))!=0)
                        y -= (1ll<<i);
                } else {
                    ans += (1ll<<i);
                    if((a & (1ll<<i))!=0)
                        y -= (1ll<<i);
                }
            } else {
                if((a & (1ll<<i))!=0) {
                    ans += (1ll<<i);
                    if(ck < 0) ck = 1;
                } else {
                    ans -= (1ll<<i);
                    if(ck < 0) ck = 2;
                }
                tkn = true;
            }
        }
    }
    cout << abs(ans);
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
