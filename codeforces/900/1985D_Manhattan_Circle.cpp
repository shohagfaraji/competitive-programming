#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, m;
    cin >> n >> m;
    vector<string> s(n);
    for(auto &i : s) cin >> i;
    int x, y, mx, my, c = 0;
    x = y = mx = my = -1;
    for(int i = 0 ; i < n ; i++){
        c = 0;
        for(int j = 0 ; j < m ; j++){
            c += (s[i][j]=='#');
        }
        if(c > mx){
            mx = c;
            x = i + 1;
        }
    }
    for(int i = 0 ; i < m ; i++){
        c = 0;
        for(int j = 0 ; j < n ; j++){
            c += (s[j][i]=='#');
        }
        if(c > my){
            my = c;
            y = i + 1;
        }
    }
    cout << x << ' ' << y;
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
