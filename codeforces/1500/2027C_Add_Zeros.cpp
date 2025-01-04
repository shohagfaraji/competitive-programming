#include<bits/stdc++.h>
#define ll long long
using namespace std;

map<ll,vector<ll>> adj;
map<ll,bool> vis;

void dfs(ll v, ll &ans){
    ans = max(ans, v);
    vis[v] = true;
    for(ll &i : adj[v]){
        if(!vis[i])
            dfs(i, ans);
    }
}

void Solve(){
    ll n, x;
    cin >> n;
    adj.clear();
    vis.clear();
    for(int i = 1 ; i <= n ; i++){
        cin >> x;
        if((x+i-1) != (x+i-1+i-1)){
            adj[x+i-1].push_back(x+i-1+i-1);
        }
    }
    ll ans = n;
    dfs(n, ans);
    cout << ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
