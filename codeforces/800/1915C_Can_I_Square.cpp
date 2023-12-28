#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll n, s = 0;
    cin >> n;
    vector<ll> a(n);
    for(ll &i : a){
    	cin >> i;
		s += i;
    }
    ll x = sqrt(s);
    cout << (x * x == s ? "YES" : "NO");
}

signed main(){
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
