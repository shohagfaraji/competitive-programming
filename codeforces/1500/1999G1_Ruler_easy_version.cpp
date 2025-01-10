#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll l = 2, r = 1000, m, x;
    while(l <= r){
        m = l + ((r - l) >> 1);
        cout << "? 1 " << m << endl;
        cin >> x;
        if(x == m){
            l = m + 1;
        } else {
            r = m - 1;
        }
    }
    cout << "! " << l;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << endl;
    }

    return 0;
}
