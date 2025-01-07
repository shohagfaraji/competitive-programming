#include<bits/stdc++.h>
#define mx 1002
#define ll long long
using namespace std;

int n, m;
bool vis[mx][mx];

bool isVal(int i, int j){
    return (i>=0 && j>=0 && i<n && j<m);
}

void reset(){
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            vis[i][j] = false;
        }
    }
}

void dfs(int i, int j, vector<string> &a){
    if(vis[i][j]) return;
    if(a[i][j] == '?' || a[i][j] != 'x') return;
    vis[i][j] = true;
    if(isVal(i, j-1) && a[i][j-1]=='R'){
        a[i][j-1] = 'x';
        dfs(i, j-1, a);
    }
    if(isVal(i, j+1) && a[i][j+1]=='L'){
        a[i][j+1] = 'x';
        dfs(i, j+1, a);
    }
    if(isVal(i+1, j) && a[i+1][j]=='U'){
        a[i+1][j] = 'x';
        dfs(i+1, j, a);
    }
    if(isVal(i-1, j) && a[i-1][j]=='D'){
        a[i-1][j] = 'x';
        dfs(i-1, j, a);
    }
}

void setUnknown(int i, int j, vector<string> &a){
    if(isVal(i, j-1) && a[i][j-1] != 'x'){
        return;
    }
    if(isVal(i, j+1) && a[i][j+1] != 'x'){
        return;
    }
    if(isVal(i-1, j) && a[i-1][j] != 'x'){
        return;
    }
    if(isVal(i+1, j) && a[i+1][j] != 'x'){
        return;
    }
    a[i][j] = 'x';
}

void Solve(){
    cin >> n >> m;
    vector<string> a(n);
    for(string &s : a) cin >> s;
    for(int i = 0 ; i < m ; i++){
        if(a[0][i] == 'U') a[0][i] = 'x';
        if(a[n-1][i] == 'D') a[n-1][i] = 'x';
    }
    for(int i = 0 ; i < n ; i++){
        if(a[i][0] == 'L') a[i][0] = 'x';
        if(a[i][m-1] == 'R') a[i][m-1] = 'x';
    }
    for(int i = 0 ; i < n ; i++){
        if(a[i][0] == 'L') a[i][0] = 'x';
        if(a[i][m-1] == 'R') a[i][m-1] = 'x';
    }
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            if(!vis[i][j]){
                dfs(i, j, a);
            }
        }
    }
    int ans = 0;
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            if(a[i][j] == '?'){
                setUnknown(i, j, a);
            }
            ans += (a[i][j] != 'x');
        }
    }
    cout << ans;
    reset();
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
