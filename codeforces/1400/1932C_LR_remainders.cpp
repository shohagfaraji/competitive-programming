#include<bits/stdc++.h>
#define mx 200002
#define ll long long
using namespace std;

ll a[mx];
ll t[mx * 3];
ll n, mod;
string s;

void init(ll node, ll b, ll e){
    if(b == e){
        t[node] = a[b] % mod;
        return;
    }
    ll l = node * 2;
    ll r = l + 1;
    ll mid = (b + e) >> 1;
    init(l, b, mid);
    init(r, mid + 1, e);
    t[node] = (t[l] * t[r]) % mod;
}

ll query(ll node, ll b, ll e, ll i, ll j){
    if(i > e || j < b) return 1;
    if(b >= i && e <= j) return t[node];
    ll l = node * 2;
    ll r = l + 1;
    ll mid = (b + e)>>1;
    ll p1 = query(l, b, mid, i, j);
    ll p2 = query(r, mid + 1, e, i, j);
    return (p1 * p2) % mod;
}

void update(ll node, ll b, ll e, ll i){
    if(i > e || i < b) return;
    if(b >= i && e <= i) {
        t[node] = 1;
        return;
    }
    ll l = node * 2;
    ll r = l + 1;
    ll mid = (b + e) >> 1;
    update(l, b, mid, i);
    update(r, mid + 1, e, i);
    t[node] = (t[l] * t[r]) % mod;
}

void Solve(){
    cin >> n >> mod;
    for(int i = 1 ; i <= n ; i++) cin >> a[i];
    cin >> s;
    ll b = 1, e = n;
    init(1, 1, n);
    for(int i = 0 ; i < n ; i++){
        cout << query(1, 1, n, b, e) << ' ';
        if(s[i] == 'L'){
            update(1, 1, n, b);
            b++;
        } else {
            update(1, 1, n, e);
            e--;
        }
    }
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
