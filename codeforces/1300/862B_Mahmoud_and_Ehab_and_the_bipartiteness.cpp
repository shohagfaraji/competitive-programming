#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a[n+1];
    vector<ll> col(2);
    int u, v;
    for(int i = 1 ; i < n ; i++) {
        cin >> u >> v;
        a[u].emplace_back(v);
        a[v].emplace_back(u);
    }
    function<void(int, int, int)>dfs = [&](int nd, int p, int clr) {
        col[clr]++;
        for(int &i : a[nd]) {
            if(i != p) dfs(i, nd, clr ^ 1);
        }
    };
    dfs(1, 1, 1);
    ll ans = col[0] * col[1] - (n - 1);
    cout << ans;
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
