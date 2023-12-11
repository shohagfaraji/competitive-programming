#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll n, P, l, t;
    cin >> n >> P >> l >> t;
    ll L = 0, R = n, m, ans;
    while(L <= R){
        m = L+((R-L)>>1);
        ll p = m * l + min(m<<1, (n+6)/7) * t;
        if(p >= P){
            ans = m;
            R = m - 1;
        } else L = m + 1;
    }
    cout << n - ans;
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
