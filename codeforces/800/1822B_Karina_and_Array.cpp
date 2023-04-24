#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<ll> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    sort(full(v), greater<ll>());
    ll x = v[0] * v[1], y = v[n-1] * v[n-2];
    ll mx = max(x, y);
    cout << mx << '\n';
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
