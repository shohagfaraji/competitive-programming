#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n;
    cin >> n;
    ll a, b, c;
    a = b = c = 1e9;
    for(int i = 0 ; i < n ; i++){
        ll m;
        string s;
        cin >> m >> s;
        if(s[0] == '1' && s[1] == '1') c = min(c, m);
        if(s[0] == '1') a = min(a, m);
        if(s[1] == '1') b = min(b, m);
    }
    if(a == 1e9 || b == 1e9){
        cout << -1 << '\n';
        return;
    }
    cout << min(c, a + b) << '\n';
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
