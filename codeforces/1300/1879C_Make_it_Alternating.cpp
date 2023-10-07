#include<bits/stdc++.h>
#define ll long long
#define mod 998244353;
using namespace std;

ll fact(ll n){
    if(n < 2) return 1;
    return n * fact(n - 1) % mod;
}

void Solve(){
    string s;
    cin >> s;
    ll n, m = 0, i, c, d;
    c = d = 1;
    n = s.size();
    for(i = 0 ; i < n ; i++){
        if(s[i] != s[i+1]){
            m += c - 1;
            d = (c * d) % mod;
            c = 1;
        } else c++;
    }
    cout << m << ' ' << (d * fact(m)) % mod;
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
