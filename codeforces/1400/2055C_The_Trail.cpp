#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, m;
    string s;
    cin >> n >> m >> s;
    vector<ll> r(n, 0), c(m, 0);
    vector<vector<ll>> a(n, vector<ll>(m));
    for(int i = 0 ; i < n ; i++) {
        for(int j = 0 ; j < m ; j++) {
            cin >> a[i][j];
            r[i] += a[i][j];
            c[j] += a[i][j];
        }
    }
    int i = 0, j = 0;
    for(char &ch : s) {
        if(ch == 'D') {
            ll tgl = (~r[i]) + 1;
            a[i][j] = tgl;
            r[i] += tgl;
            c[j] += tgl;
            i++;
        } else {
            ll tgl = (~c[j]) + 1;
            a[i][j] = tgl;
            r[i] += tgl;
            c[j] += tgl;
            j++;
        }
    }
    ll tgl = (~r[n-1]) + 1;
    a[n-1][m-1] = tgl;
    for(int i = 0 ; i < n ; i++) {
        for(int j = 0 ; j < m ; j++) {
            cout << a[i][j] << ' ';
        }
        cout << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
    }

    return 0;
}
