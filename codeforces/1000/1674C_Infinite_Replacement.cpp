#include<bits/stdc++.h>
#define ll long long
using namespace std;

int conta(string s, int n){
    int c = 0;
    for(int i = 0 ; i < n ; i++){
        if(s[i] == 'a') c++;
    }
    return c;
}

ll Pow(ll n){
    ll s = 1;
    while(n--){
        s <<= 1;
    }
    return s;
}

void Solve(){
    string s, t;
    cin >> s >> t;
    ll x, n = s.size(), m;
    m = t.size();
    x = conta(t, m);
    if(x && m == 1) cout << 1 << '\n';
    else if(x && m) cout << -1 << '\n';
    else cout << Pow(n) << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();

    return 0;
}
