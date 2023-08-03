#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, m;
    cin >> n >> m;
    char c[n][m];
    int ans = 0, s = 0;
    for(int i = 0 ; i < n ; i++){
        bool ck = true;
        for(int j = 0 ; j < m ; j++){
            cin >> c[i][j];
            if(c[i][j] == 'S') ck = false;
        }
        if(ck){
            s++;
            ans += m;
        }
    }
    for(int i = 0 ; i < m ; i++){
        bool ck = true;
        for(int j = 0 ; j < n ; j++){
            if(c[j][i] == 'S') ck = false;
        }
        if(ck) ans += (n - s);
    }
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}