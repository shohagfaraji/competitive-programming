#include<bits/stdc++.h>
#define ll long long
#define pb push_back
using namespace std;

int n, q;
int bs(vector<int> &v, int k){
    int l = 0, h = n, md, idx = -1;
    while(l <= h){
        md = l + (h - l) / 2;
        if(v[md] <= k){
            idx = md;
            l = md + 1;
        }
        else h = md - 1;
    }
    return idx;
}

void Solve(){
    cin >> n >> q;
    vector<ll> a;
    a.pb(0);
    vector<int> mx;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        a.pb(a.back() + x);
        if(i) mx.pb(max(x, mx.back()));
        else mx.pb(x);
    }
    a.pb(a.back());
    for(int i = 0 ; i < q ; i++){
        int k; cin >> k;
        if(k < mx[0]) cout << 0 << ' ';
        else{
            int idx = bs(mx, k);
            if(idx < 0) cout << 0 << ' ';
            else cout << a[idx + 1] << ' ';
        }
    }
    cout << '\n';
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
