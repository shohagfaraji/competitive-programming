#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    ll s, ps = 0;
    for(int i = 0, c = 0 ; i < n ; i++) {
        int x; cin >> x;
        c += (x & 1);
        ps += x;
        s = ps - c / 3;
        if(i) s -= (s & 1);
        cout << s << ' ';
    }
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
