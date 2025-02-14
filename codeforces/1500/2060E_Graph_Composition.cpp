#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
using namespace std;

class dsu {
private:
    vector<int> p;
    vector<int> sz;
public:
    dsu(int n) {
        p.resize(n+1);
        sz.resize(n+1);
        int i = 0;
        while(i <= n) {
            p[i] = i;
            sz[i] = 1;
            i++;
        }
    }

    int Find(int v) {
        if(p[v] == v) return v;
        return p[v] = Find(p[v]);
    }

    void Union(int u, int v) {
        int pU = Find(u);
        int pV = Find(v);
        if(pU != pV) {
            if(sz[pU] > sz[pV])
                swap(pU, pV);
            p[pU] = pV;
            sz[pV] += sz[pU];
        }
    }
};


void Solve() {
    int n, m1, m2;
    cin >> n >> m1 >> m2;
    dsu f(n), g(n);
    vector<pair<int,int>> a(m1);
    for(int i = 0 ; i < m1 ; i++) {
        cin >> a[i].ff >> a[i].ss;
    }
    int u, v;
    while(m2--) {
        cin >> u >> v;
        g.Union(u, v);
    }
    int ans = 0;
    for(int i = 0 ; i < m1 ; i++) {
        if(g.Find(a[i].ff) == g.Find(a[i].ss)) {
            f.Union(a[i].ff, a[i].ss);
        } else {
            ans++;
        }
    }
    unordered_set<int> fs, gs;
    for(int i = 1 ; i <= n ; i++) {
        fs.insert(f.Find(i));
        gs.insert(g.Find(i));
    }
    ans += (fs.size() - gs.size());
    cout << ans;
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
