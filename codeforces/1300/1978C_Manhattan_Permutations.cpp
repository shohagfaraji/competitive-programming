#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, k;
    cin >> n >> k;
    ll mxPsbl, m = n >> 1;
    if(n & 1) {
        mxPsbl = m * (m + 1);
    } else {
        mxPsbl = m * m;
    }
    mxPsbl <<= 1;
    if((k & 1) || k > mxPsbl) {
        cout << "NO";
        return;
    }
    cout << "YES" << '\n';
    vector<int> p(n+1);
    iota(p.begin(), p.end(), 0);
    p.erase(p.begin());
    k >>= 1;
    for(int i = 0; k > 0; i++) {
        if(k >= n - 1 - (i<<1)) {
            swap(p[i], p[n-i-1]);
            k -= n - 1 - (i<<1);
        } else {
            swap(p[i], p[i+k]);
            break;
        }
    }
    for(int &i : p)
        cout << i << ' ';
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
