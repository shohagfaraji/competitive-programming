#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, m, u, v;
    cin >> n >> m;
    vector<int> t[n+1];
    vector<int> deg(n+1, 0);
    for(int i = 1 ; i < n ; i++) {
        cin >> u >> v;
        t[u].emplace_back(v);
        t[v].emplace_back(u);
        deg[u]++, deg[v]++;
    }
    queue<int> q;
    vector<int> lvl(n+1, 0);
    for(int i = 1 ; i <= n ; i++) {
        if(deg[i] == 1) {
            q.push(i);
            lvl[i] = 1;
        }
    }
    while(!q.empty()){
        int v = q.front();
        q.pop();
        for(int i : t[v]){
            if(deg[i] != 1){
                deg[i]--;
                if(deg[i] == 1) {
                    q.push(i);
                    lvl[i] = lvl[v] + 1;
                }
            }
        }
    }
    int ans = 0;
    for(int i = 1 ; i <= n ; i++)
        ans += (lvl[i] > m);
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