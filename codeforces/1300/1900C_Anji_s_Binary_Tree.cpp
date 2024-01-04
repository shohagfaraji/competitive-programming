#include<bits/stdc++.h>
#define mx 300003
using namespace std;

int n;
string s;
int dp[mx], l[mx], r[mx];

void dfs(int v){
    if(!l[v] && !r[v]){
        dp[v] = 0;
        return;
    }
    if(l[v]){
        dfs(l[v]);
        dp[v] = min(dp[v], dp[l[v]]+(s[v-1]!='L'));
    }
    if(r[v]){
        dfs(r[v]);
        dp[v] = min(dp[v], dp[r[v]]+(s[v-1]!='R'));
    }
}

void Solve(){
    cin >> n >> s;
    for(int i = 1 ; i <= n ; i++){
        cin >> l[i] >> r[i];
        dp[i] = n + 1;
    }
    dfs(1);
    cout << dp[1];
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
