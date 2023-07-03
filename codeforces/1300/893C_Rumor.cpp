#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 1e5+5;
bool vis[N];
int a[N];
vector<int> g[N];

int dfs(int v){
    vis[v] = true;
    int cst = a[v];
    for(int i : g[v]){
        if(vis[i]) continue;
        cst = min(cst, dfs(i));
    }
    return cst;
}

void Solve(){
    int n, m;
    cin >> n >> m;
    for(int i = 1 ; i <= n ; i++){
        cin >> a[i];
    }
    for(int i = 0 ; i < m ; i++){
        int u, v; cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    ll cost = 0;
    for(int i = 1 ; i <= n ; i++){
        if(!vis[i]) cost += dfs(i);
    }
    cout << cost << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
