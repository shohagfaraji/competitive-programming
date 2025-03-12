#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll x;
    cin >> x;
    int msb = 0;
    while(x >= (1<<msb)) msb++;
    msb--;
    ll y = 1 << msb;
    ll z = (1 << (msb+1)) - 1;
    if(y == x || z == x) {
        cout << -1;
        return;
    }
    int lsb1 = -1, lsb2 = -1;
    for(int i = 0 ; i < 32 ; i++) {
        if(((1<<i) & x) && lsb1 < 0) lsb1 = i;
        if(!((1<<i) & x) && lsb2 < 0) lsb2 = i;
    }
    y = (1 << lsb1);
    y += (1 << lsb2);
    cout << y;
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
