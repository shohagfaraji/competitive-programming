#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 1e5+5;
const int mod = 1e9+7;
ll a[N];
void Solve(){
    ll n;
    cin >> n;
    ll s = (n * (n - 1)) % mod;
    cout << (s * a[n]) % mod << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    a[0] = 1;
    for(int i = 1 ; i <= N ; i++){
        a[i] = 1ll * a[i-1] * i;
        a[i] %= mod;
    }
    int ts;
    cin >> ts;
    while(ts--){
        Solve();
    }

    return 0;
}
