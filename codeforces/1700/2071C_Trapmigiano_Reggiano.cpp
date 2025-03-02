#include<bits/stdc++.h>
using namespace std;

void dfs(const int &n, int p, vector<vector<int>> &t, vector<int> &d, vector<vector<int> > &hght) {
    d[n] = d[p] + 1;
    hght[d[n]].emplace_back(n);
    for(const int &i : t[n]) {
        if(i != p) dfs(i, n, t, d, hght);
    }
}

void solve() {
    int n, st, en;
    cin >> n >> st >> en;
    vector<vector<int>> t(n+1, vector<int>());
    for(int i = 0; i < n-1; i++) {
        int u, v;
        cin >> u >> v;
        t[u].push_back(v);
        t[v].push_back(u);
    }
    vector<int> d(n+1);
    vector<vector<int>> hght(n+1, vector<int>());
    dfs(en, 0, t, d, hght);
    for(int i = n; i >= 1; i--) {
        for(int &j : hght[i]) {
            cout << j << ' ';
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        solve();
        cout << '\n';
    }

    return 0;
}
