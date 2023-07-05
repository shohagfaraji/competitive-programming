#include<bits/stdc++.h>
using namespace std;

const int N = 2e5+5;
int dp[N], lst[N];
vector<pair<int,int>> g[N];

void dfs(int v){
    for(pair<int,int> i : g[v]){
        if(!dp[i.first]){
            dp[i.first] = dp[v] + (i.second <= lst[v]);
            lst[i.first] = i.second;
            dfs(i.first);
        }
    }
}

void Solve(){
    int n;
    cin >> n;
    for(int i = 1 ; i < n ; i++){
        int u, v; cin >> u >> v;
        g[u].push_back({v,i});
        g[v].push_back({u,i});
    }
    dp[1] = 1;
    dfs(1);
    int mx = INT_MIN;
    for(int i = 1 ; i <= n ; i++){
        mx = max(mx, dp[i]);
        dp[i] = lst[i] = 0;
        g[i].clear();
    }
    cout << mx << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
    }

    return 0;
}
