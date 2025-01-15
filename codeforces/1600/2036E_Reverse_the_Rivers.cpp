#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, k, q;
    cin >> n >> k >> q;
    vector<vector<ll>> a(n, vector<ll>(k));
    for(int i = 0 ; i < n ; i++) {
        for(int j = 0 ; j < k ; j++) {
            cin >> a[i][j];
            if(i > 0) a[i][j] |= a[i-1][j];
        }
    }
    while(q--) {
        ll m;
        cin >> m;
        int lrng = 0, rrng = n-1;
        while(m--) {
            ll r, c;
            char o;
            cin >> r >> o >> c;
            r--;
            int l = -1, md, h = n;
            if(o == '<') {
                while(l + 1 != h) {
                    md = l + ((h - l) >> 1);
                    if(a[md][r] < c) l = md;
                    else h = md;
                }
                if(l < rrng) rrng = l;
            } else {
                while(l + 1 != h) {
                    md = l + ((h - l) >> 1);
                    if(a[md][r] <= c) l = md;
                    else h = md;
                }
                if(h > lrng) lrng = h;
            }
        }
        if(lrng <= rrng) {
            cout << lrng+1 << '\n';
        } else {
            cout << -1 << '\n';
        }
    }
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

