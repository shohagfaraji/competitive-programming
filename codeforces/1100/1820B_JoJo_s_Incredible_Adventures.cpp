#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    string s;
    cin >> s;
    ll n = s.size(), xtra = 0;
    ll c = 0, mx = 0;
    bool ck = 1;
    for(ll i = 0 ; i < n ; i++){
        if(s[i] == '1') c++;
        else{
            if(ck) xtra = c;
            mx = max(mx, c);
            ck = c = 0;
        }
    }
    mx = max(mx, c + xtra);
    if(n == mx){
        cout << n * n << '\n';
    }else{
        c = 0;
        for(ll i = 1 ; i <= mx ; i++){
            c = max(c, mx * i);
            mx--;
        }
        cout << c << '\n';
    }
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
