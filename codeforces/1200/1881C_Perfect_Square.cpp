#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    string s[n];
    for(string &i : s) cin >> i;
    int ans = 0, p, q, r, t, mx;
    for(int i = 0 ; i < (n>>1) ; i++){
        for(int j = i ; j < n-i-1 ; j++){
            p = s[i][j];
            q = s[i][j] = s[n-j-1][i];
            r = s[n-j-1][i] = s[n-i-1][n-j-1];
            t = s[n-i-1][n-j-1] = s[i][n-i-1];
            t = s[n-i-1][n-i-1] = s[j][n-i-1];
            mx = max({p, q, r, t});
            ans += (mx - p);
            ans += (mx - q);
            ans += (mx - r);
            ans += (mx - t);
        }
    }
    cout << ans;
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
