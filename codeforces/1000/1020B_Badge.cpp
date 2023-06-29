#include<bits/stdc++.h>
#define pb push_back
using namespace std;

const int N = 1e3+9;
bool vis[N];
vector<int> g[N];

int dfs(int v){
    vis[v] = true;
    bool ck = false;
    int ans = -1;
    for(int i : g[v]){
        if(vis[i]){
            ans = i;
            continue;
        }
        ck = true;
        ans = dfs(i);
    }
    return ans;
}
void Solve(){
    int n;
    cin >> n;
    for(int i = 1 ; i <= n ; i++){
        int u; cin >> u;
        g[i].pb(u);
    }
    for(int i = 1 ; i <= n ; i++){
        cout << dfs(i) << ' ';
        for(int i = 1 ; i <= n ; i++){
            vis[i] = false;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
