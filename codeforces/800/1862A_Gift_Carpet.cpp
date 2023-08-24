#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, m, k = 0;
    cin >> n >> m;
    bool ck = 0;
    char c[n][m];
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            cin >> c[i][j];
        }
    }
    string s = "vika", t = "";
    for(int j = 0 ; j < m ; j++){
        bool ck1 = 1;
        for(int i = 0 ; i < n && ck1 ; i++){
            if(c[i][j] == s[k]){k++, ck1 = 0;}
            if(k == 4 && s == t) break;
        }
        if(k == 4 && s == t) break;
    }
    cout << (k == 4 ? "YES" : "NO") << '\n';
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
