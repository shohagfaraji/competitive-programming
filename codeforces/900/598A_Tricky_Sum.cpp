#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll n, i = 1, j = 1;
    cin >> n;
    ll ans = (n * (n + 1)) >> 1;
    while(j <= n){
        ans -= (j << 1);
        j <<= i;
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
