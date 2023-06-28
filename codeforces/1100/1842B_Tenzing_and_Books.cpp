#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll n, x, m = 3;
    cin >> n >> x;
    ll a[n];
    bool ck = false;
    if(!x) ck = true;
    ll ans = 0;
    while(m--){
        for(ll i = 0 ; i < n ; i++) cin >> a[i];
        for(ll i = 0 ; i < n ; i++){
            if((a[i] & x) != a[i] || a[i] > x) break;
            ans |= a[i];
            if(ans == x) ck = true;
        }
    }
    cout << (ck ? "Yes" : "No") << '\n';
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