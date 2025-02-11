#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, f;
    cin >> n;
    int v1, dec1 = 1;
    int v2, dec2 = 1;
    v1 = v2 = f = 0;
    while(n > 0){
        int r = n % 10;
        if(f){
            r *= dec1;
            v1 += r;
            dec1 *= 10;
            f = 0;
        } else {
            r *= dec2;
            v2 += r;
            dec2 *= 10;
            f = 1;
        }
        n /= 10;
    }
    v1++, v2++;
    ll ans = (v1 * v2) - 2;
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