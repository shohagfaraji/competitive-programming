#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll n, q;
    cin >> n >> q;
    vector<ll> a(n+1), ps(n+1), c(n+1, 0);
    for(int i = 1 ; i <= n ; i++){
        cin >> a[i];
        ps[i] = ps[i-1] + a[i];
        if(a[i] == 1) c[i] = 1;
        c[i] += c[i-1];
    }
    ll l, r, x;
    while(q--){
        cin >> l >> r;
        x = c[r] - c[l-1];
        x = (r - l + 1 - x) + (x << 1);
        if(l == r || ps[r]-ps[l-1] < x){
            cout << "NO\n";
        } else {
            cout << "YES\n";
        }
    }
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
