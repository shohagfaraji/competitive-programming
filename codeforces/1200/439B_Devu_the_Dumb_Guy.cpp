#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

ll Solve(){
    ll n, x;
    cin >> n >> x;

    vector<ll> v(n);

    for(ll i = 0 ; i < n ; i++) cin >> v[i];

    sort(full(v));

    ll s = 0;

    for(ll i = 0 ; i < n ; i++){
        s += v[i] * max(x - i, 1LL);
    }

    return s;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << Solve() << '\n';

    return 0;
}
