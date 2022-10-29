#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
#define pb push_back
#define mp make_pair
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define pair pair<ll,ll>
#define full(x) x.begin(), x.end()
#define dec(x) fixed << setprecision(n)
using namespace std;

bool bysec(const pair &x, const pair &y){
    return (x.ss < y.ss);
}

ll Solve(){
    ll n, s = 0;
    cin >> n;

    vector<pair> v;
    for(ll i = 0 ; i < n ; i++){
        ll x, y;
        cin >> x >> y;
        v.pb({x, y});
        if(v[i].ff > v[i].ss) swap(v[i].ff, v[i].ss);
    }

    for(ll i = 0 ; i < n ; i++){
        s += v[i].ff;
    }

    s *= 2;

    sort(full(v), bysec);

    s += v[0].ss + v[n-1].ss;

    for(ll i = 0 ; i < n-1 ; i++){
        s += abs(v[i].ss - v[i+1].ss);
    }

    return s;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        cout << Solve() << '\n';

    return 0;
}
