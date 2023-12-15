#include<bits/stdc++.h>
#define mx 10002
#define pb push_back
using namespace std;

vector<int> t[mx];
vector<int> c(mx);

int dfs(int v, int p){
    int k = 0;
    for(int i : t[v]){
        if(i == p) continue;
        if(c[i] != c[v]) k++;
        k += dfs(i, v);
    }
    return k;
}

void Solve(){
    int n, p;
    cin >> n;
    for(int i = 2 ; i <= n ; i++){
        cin >> p;
        t[i].pb(p);
        t[p].pb(i);
    }
    for(int i = 1 ; i <= n ; i++) cin >> c[i];
    cout << 1 + dfs(1, 0);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();
    cout << '\n';

    return 0;
}
