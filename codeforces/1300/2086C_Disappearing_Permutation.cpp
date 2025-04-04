#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> p(n+1), d(n+1);
    for(int i = 1 ; i <= n ; i++) cin >> p[i];
    for(int i = 1 ; i <= n ; i++) cin >> d[i];
    vector<bool> vis(n+1, false);
    vector<int> par(n+1), c(n+1, 0);
    for(int i = 1 ; i <= n ; i++) {
        if(vis[i]) continue;
        vis[i] = true;
        par[i] = i;
        int cur = p[i];
        c[i]++;
        while(cur != i) {
            vis[cur] = true;
            par[cur] = i;
            c[i]++;
            cur = p[cur];
        }
    }
    vector<bool> sn(n, false);
    int x = 0;
    for(int i = 1 ; i <= n ; i++) {
        if(sn[par[d[i]]]) {
            cout << x << ' ';
            continue;
        }
        sn[par[d[i]]] = true;
        x += c[par[d[i]]];
        cout << x << ' ';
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
