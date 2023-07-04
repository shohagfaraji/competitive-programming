#include<bits/stdc++.h>
using namespace std;

const int N = 1e5+7;
vector<int> a;
int cats[N], n, m;
vector<int> t[N];

void dfs(int v = 1, int p = 0){
    for(int i : t[v]){
        if(i == p) continue;
        cats[i] = cats[v] + a[i-1];
        if(!a[i-1]) cats[i] = 0;
        dfs(i, v);
    }
}
int dfs1(int v, int p){
    int r = 0;
    if(cats[v] > m) return r;
    bool ck = true;
    for(int i : t[v]){
        if(i == p) continue;
        r += dfs1(i, v);
        ck = false;
    }
    if(ck) r++;
    return r;
}

void Solve(){
    cin >> n >> m;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        a.push_back(x);
    }
    for(int i = 1 ; i < n ; i++){
        int u, v; cin >> u >> v;
        t[u].push_back(v);
        t[v].push_back(u);
    }
    cats[1] = a[0];
    dfs();
    int s = dfs1(1, 0);
    cout << s << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}