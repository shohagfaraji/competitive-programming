#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    int r, c;
    vector<vector<ll>> a(n, vector<ll>(n));
    for(int i = 0 ; i < n ; i++) {
        for(int j = 0 ; j < n ; j++) {
            cin >> a[i][j];
            if(a[i][j] == 0)
                r = i, c = j;
        }
    }
    if(n == 1) {
        cout << 131;
        return;
    }
    ll rs = 0, rs1 = 0, x = (r == 0 ? 1 : r-1);
    for(int i = 0 ; i < n ; i++) {
        rs += a[r][i];
        rs1 += a[x][i];
    }
    ll ans = rs1 - rs;
    if(ans == 0) {
        cout << -1;
        return;
    }
    a[r][c] = ans;
    unordered_set<ll> st;
    vector<ll> cs(n, 0);
    for(int i = 0 ; i < n ; i++) {
        rs = 0;
        for(int j = 0 ; j < n ; j++) {
            rs += a[i][j];
            cs[j] += a[i][j];
        }
        st.insert(rs);
    }
    ll d1s = 0, d2s = 0;
    for(int i = 0 ; i < n ; i++) {
        st.insert(cs[i]);
        d1s += a[i][i];
    }
    for(int i = 0 ; i < n ; i++)
        d2s += a[i][n-i-1];
    st.insert(d1s);
    st.insert(d2s);
    cout << (st.size() == 1 ? (ans > 0 ? ans : -1) : -1);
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
