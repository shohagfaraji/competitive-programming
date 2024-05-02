#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m;
    string s, t;
    cin >> n >> m >> s >> t;
    ll ans, i, j;
    ans = i = j = 0;
    while(true){
        if(i == n || j == m) break;
        if(s[i] == t[j]){
            ans++;
            i++;
            j++;
        } else j++;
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
