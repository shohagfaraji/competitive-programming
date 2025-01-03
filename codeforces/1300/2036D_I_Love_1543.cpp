#include<bits/stdc++.h>
using namespace std;

char t[4000];

int f(int p){
    int c = 0;
    for(int i = 0 ; i < p ; i++){
        c += (t[i]=='1' && t[(i+1)%p]=='5'
              && t[(i+2)%p]=='4' && t[(i+3)%p]=='3');
    }
    return c;
}

void Solve(){
    int n, m;
    cin >> n >> m;
    vector<string> a(n);
    for(string &s : a) cin >> s;
    int ans = 0;
    for(int i = 0 ; ((i+1)<<1) <= n && ((i+1)<<1) <= m ; i++){
        int p = 0;
        for(int j = i ; j < m-i ; j++)
            t[p++] = a[i][j];
        for(int j = i+1 ; j < n-i-1 ; j++)
            t[p++] = a[j][m-i-1];
        for(int j = m-i-1 ; j >= i ; j--)
            t[p++] = a[n-i-1][j];
        for(int j = n-i-2 ; j >= i+1 ; j--)
            t[p++] = a[j][i];
        ans += f(p);
    }
    cout << ans;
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
