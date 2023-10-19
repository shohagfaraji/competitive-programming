#include<bits/stdc++.h>
#define ll long long
using namespace std;

struct node {
    ll lvl, vl;
};

const int N = (1<<17)+2;
vector<ll> a(N);
node tree[4 * N];

void init(ll n, ll b, ll e){
    if(b == e){
        tree[n].lvl = 0;
        tree[n].vl = a[b];
        return;
    }
    ll l, r, m;
    l = n << 1;
    r = (n << 1) + 1;
    m = b + ((e - b) >> 1);
    init(l, b, m);
    init(r, m + 1, e);
    tree[n].lvl = tree[l].lvl + 1;
    if(tree[n].lvl & 1) tree[n].vl = tree[l].vl | tree[r].vl;
    else tree[n].vl = tree[l].vl ^ tree[r].vl;
}

void update(ll n, ll b, ll e, ll i, ll v){
    if(i > e || i < b) return;
    if(i >= e && i <= b){
        tree[n].vl = v;
        return;
    }
    ll l, r, m;
    l = n << 1;
    r = (n << 1) + 1;
    m = b + ((e - b) >> 1);
    if(i >= b && i <= m) update(l, b, m, i, v);
    else update(r, m + 1, e, i, v);
    if(tree[n].lvl & 1) tree[n].vl = tree[l].vl | tree[r].vl;
    else tree[n].vl = tree[l].vl ^ tree[r].vl;
}

void Solve(){
    ll n, m;
    cin >> n >> m;
    n = (1 << (n));
    for(int i = 1 ; i <= n ; i++) cin >> a[i];
    init(1, 1, n);
    ll p, b;
    while(m--){
        cin >> p >> b;
        update(1, 1, n, p, b);
        cout << tree[1].vl << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
