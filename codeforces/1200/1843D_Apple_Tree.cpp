#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define full(x) x.begin(), x.end()
using namespace std;

const int N = 2e5+7;
vector<int> a[N];
int v[N], c[N];

void dfs(int ch, int p){
    bool ck = 1;
    for(int i : a[ch]){
        if(i == p) continue;
        dfs(i, ch);
        c[ch] += c[i];
        ck = 0;
    }
    if(ck) c[ch] = 1;
}
void Solve(){
    int n;
    cin >> n;
    for(int i = 0; i < n - 1; i++){
        int u, v;
        cin >> u >> v;
        a[u].pb(v);
        a[v].pb(u);
    }
    dfs(1, 0);
    int q; cin >> q;
    for(int i = 0; i < q; i++){
        int x, y;
        cin >> x >> y;
        cout << 1LL * c[x] * c[y] << '\n';
    }
    for(int i = 1 ; i <= n ; i++){
        a[i].clear();
        c[i] = 0;
    }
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
