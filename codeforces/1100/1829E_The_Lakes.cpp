#include<bits/stdc++.h>
using namespace std;

int a[1001][1001], n, m, v, t;
void dfs(int i, int j){
    if(i < 0 || j < 0 || i >= n || j >= m) return;
    if(!a[i][j]) return;
    t += a[i][j]; a[i][j] = 0;
    dfs(i, j-1); dfs(i, j+1);
    dfs(i-1, j); dfs(i+1, j);
}

void Solve(){
    cin >> n >> m;
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            cin >> a[i][j];
        }
    }
    v = 0;
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            t = 0;
            dfs(i, j);
            v = max(v, t);
        }
    }
    cout << v << '\n';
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
