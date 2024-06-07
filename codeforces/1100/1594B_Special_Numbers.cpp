#include<bits/stdc++.h>
#define ll long long
#define mod 1000000007
using namespace std;

void Solve(){
    ll n, k;
    cin >> n >> k;
    ll ans = 0, x = 1;
    for(int i = 0 ; i < 31 ; i++){
        if((k>>i)&1) ans = (ans + x) % mod;
        x = (x * n) % mod;
    }
    cout << ans;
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
