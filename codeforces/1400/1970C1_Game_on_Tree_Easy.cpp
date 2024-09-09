#include<bits/stdc++.h>
#define pb push_back
using namespace std;

void Solve(){
    int n, u, v, t;
    cin >> n >> t;
    vector<int> tr[n+1];
    for(int i = 1 ; i < n ; i++){
        cin >> u >> v;
        tr[u].pb(v);
        tr[v].pb(u);
    }
    cin >> t;
    vector<bool> vis(n+1, false);
    int l = 1, r = 0;
    function<void(int nd, int &c)>dfs=[&](int nd, int &c)->void{
        vis[nd] = true;
        for(int &i : tr[nd]){
            if(!vis[i]){
                dfs(i, ++c);
            }
        }
        return;
    };
    vis[t] = true;
    dfs(tr[t][0], l);
    if(tr[t].size()>1) {
        dfs(tr[t][1], r);
        r++;
    }
    bool ck = (l & 1) | (r & 1);
    cout << (ck ? "Ron" : "Hermione");
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
