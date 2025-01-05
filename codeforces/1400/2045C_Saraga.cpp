#include<bits/stdc++.h>
#define inf 1e9+7
using namespace std;

void Solve(){
    string s, t;
    cin >> s >> t;
    int n, m;
    n = s.size();
    m = t.size();
    vector<int> a(27, inf), b(27, inf);
    for(int i = 1 ; i < n ; i++){
        if(i < n && a[s[i]-'`'] == inf){
            a[s[i]-'`'] = i;
        }
    }
    for(int i = m-2 ; i >= 0 ; i--){
        if(i < m && b[t[i]-'`'] == inf){
            b[t[i]-'`'] = i;
        }
    }
    string pre, suf;
    int x, y, len = inf, f = 0;
    for(int i = 1 ; i < n ; i++){
        x = b[s[i]-'`'];
        if(x < m-1){
            y = (i+1) + (m-x);
            if(y < len){
                pre = s.substr(0, i);
                suf = t.substr(x, m-x);
                f = 1;
                len = y;
            }
        }
    }
    if(f){
        cout << pre << suf;
    } else {
        cout << -1;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
