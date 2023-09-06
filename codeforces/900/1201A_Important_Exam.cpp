#include<bits/stdc++.h>
using namespace std;

int d[1001][5];

void Solve(){
    int n, m;
    cin >> n >> m;
    for(int i = 0 ; i < n ; i++){
        string s; cin >> s;
        for(int j = 0 ; j < m ; j++){
            d[j][s[j] - 'A']++;
        }
    }
    int i, j, ans = 0, x;
    for(i = 0 ; i < m ; i++){
        int t; cin >> t;
        for(j = x = 0 ; j < 5 ; j++){
            x = max(x, d[i][j] * t);
        }
        if(x) ans += x;
    }
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
    }

    return 0;
}
